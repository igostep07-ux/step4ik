#include <stdio.h>
#include "lab4.h"

// определение символических констант
#define YES 1
#define NO 0
#define MAXLINE 1000

// Функция для очистки буфера ввода
void clear_input_buffer(void)
{
    while (getchar() != '\n');
}

// Вспомогательная функция для обработки строки
static void process_line( char buffer[] );

// Функция, которую вызывает меню
void chetnye_slova( void )
{
    char line[MAXLINE];

    // Очищаем буфер от символа '\n', оставшегося после выбора меню
    clear_input_buffer();

    printf("Введите строку: ");
    gets( line );          // получаем строку
    process_line( line );  // обрабатываем
    printf("Результат: ");
    puts( line );          // выводим результат
}

// Логика удаления слов с чётным номером
static void process_line( char buffer[] )
{
    char c;
    int flag;           // признак слова
    int word_number;    // номер текущего слова (начинается с 1)
    int i;              // позиция текущего символа исходной строки
    int pos;            // позиция текущего символа результирующей строки
    int start;          // позиция начала слова
    int len;            // длина
    int j;
    FILE *file;
    char filename[100];


    // начальные присваивания (инициализация)
    flag = NO;
    word_number = 1;    // первое слово имеет номер 1
    start = 0;
    i = 0;
    pos = 0;

    // цикл чтения символов из строки
    do
    {
        c = buffer[i];  // взять текущий символ из буфера

        if( c == ' ' || c == '.' || c == ',' ||
            c == '\n' || c == '\0')
        {
            // найден разделитель
            if( flag == YES )
            {
                len = i - start;


                if( word_number % 2 != 0 )
                {
                    for( j = start; j < i; j++ )
                        buffer[pos++] = buffer[j];
                }
                else
                {
                    if( len % 2 != 0 )
                    {
                        sprintf(filename, "[%d][%d].txt", word_number, len);
                        file = fopen(filename, "w");
                        if( file != NULL )
                        {

                            for( j = start; j < i; j++ )
                                fputc(buffer[j], file);

                            fclose(file);


                        }
                    }
                }
                word_number++;  // увеличиваем номер слова для следующего
            }
            flag = NO;
            buffer[pos++] = c;  // копируем разделитель
        }
        else
        {
            // найдена буква
            if( flag == NO )
            {
                start = i;      // запомнить позицию начала слова
                flag = YES;
            }
        }

        i++;
    }
    while( c != '\0' );
}
//КАЖДЫЙ ЧЕТНЫЕ СЛОВА С НЕЧЕТНЫМ КОЛИЧЕСТВОМ БУКВ НЕ УДАЛЯЕМ, А ЗАПИСЫВАЕМ В ФАЙЛ. файл называем так [2](номер слова)[7](кол-во символов)
