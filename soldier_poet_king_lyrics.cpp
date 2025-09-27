#include <iostream>
#include <thread>
#include <chrono>
#include <unistd.h>

class Lyrics
{
public:
    std::string lyrics;
    void printLyrics1()
    {
        for (int i = 0; i < lyrics.length(); ++i)
        {
            if (i == 25 || i == 50)
            {
                std::this_thread::sleep_for(std::chrono::milliseconds(700));
            }
            std::this_thread::sleep_for(std::chrono::milliseconds(35));
            std::cout << lyrics[i];
        }
    }
    void printLyrics2()
    {
        for (int i = 0; i < lyrics.length(); ++i)
        {
            if (i == 29)
            {
                std::this_thread::sleep_for(std::chrono::milliseconds(350));
            }
            if (i == 50)
            {
                std::this_thread::sleep_for(std::chrono::milliseconds(800));
            }
            if (i == 18)
            {
                std::this_thread::sleep_for(std::chrono::milliseconds(60));
            }
            if (i == 35 || i == 38 || i == 42)
            {
                std::this_thread::sleep_for(std::chrono::milliseconds(45));
            }
            std::this_thread::sleep_for(std::chrono::milliseconds(45));
            std::cout << lyrics[i];
        }
    }
    void printLyrics3()
    {
        for (int i = 0; i < lyrics.length(); ++i)
        {
            if (i == 6 || i == 13 || i == 21)
            {
                std::this_thread::sleep_for(std::chrono::milliseconds(680));
            }
            if (i == 28)
            {
                std::this_thread::sleep_for(std::chrono::milliseconds(700));
            }
            std::this_thread::sleep_for(std::chrono::milliseconds(35));
            std::cout << lyrics[i];
        }
    }
    void printLyrics4()
    {
        for (int i = 0; i < lyrics.length(); ++i)
        {
            if (i == 18)
            {
                std::this_thread::sleep_for(std::chrono::milliseconds(60));
            }
            if (i == 27)
            {
                std::this_thread::sleep_for(std::chrono::milliseconds(500));
            }
            std::this_thread::sleep_for(std::chrono::milliseconds(40));
            std::cout << lyrics[i];
        }
    }
    void printLyrics5()
    {
        for (int i = 0; i < lyrics.length(); ++i)
        {
            if (i == 7 || i == 14)
            {
                std::this_thread::sleep_for(std::chrono::milliseconds(70));
            }
            std::this_thread::sleep_for(std::chrono::milliseconds(40));
            std::cout << lyrics[i];
        }
    }
};
int main()
{
    Lyrics line1, line2, line3, line4, line5;
    line1.lyrics = "There will come a soldier who carry a mighty sword\n";
    line2.lyrics = "He will tear your city down, Oh lei oh lai oh Lord\n";
    line3.lyrics = "Oh lei oh lai oh lei oh Lord\n";
    line4.lyrics = "He will tear your city down\n";
    line5.lyrics = "Oh lei oh lai oh Lord\n";

    line1.printLyrics1();
    line2.printLyrics2();
    line3.printLyrics3();
    line4.printLyrics4();
    line5.printLyrics5();

    return 0;
}