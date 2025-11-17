#include <iostream>

int main(int argc, char const *argv[])
{
    std::string str;

    if (argc > 1)
    {
        for (int i = 1; argv[i]; i++)
        {
            str = argv[i];
            for (size_t y = 0; y < str.length(); y++)
                str[y] = toupper(str[y]);
            std::cout << str;
        }
        std::cout << "\n";
    }
    else
        std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *" << "\n";
    return 0;
}
