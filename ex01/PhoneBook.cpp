/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oel-bann <oel-bann@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/13 23:05:59 by oel-bann          #+#    #+#             */
/*   Updated: 2025/11/17 01:39:15 by oel-bann         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"

PhoneBook::PhoneBook()
{
    _Index = 0;
    for (size_t i = 0; i < 8; i++)
    {
        _ContactBook[i].FirstName.clear();
        _ContactBook[i].LastName.clear();
        _ContactBook[i].NickName.clear();
        _ContactBook[i].PhoneNumber.clear();
        _ContactBook[i].DarkestSecret.clear();
    }
}

void PhoneBook::Add()
{
    system("clear");
    if (_Index == 8)
        _Index = 0;
    _NewConctact = _pbc.AddCli();
    _ContactBook[_Index].FirstName = _NewConctact.FirstName;
    _ContactBook[_Index].LastName = _NewConctact.LastName;
    _ContactBook[_Index].NickName = _NewConctact.NickName;
    _ContactBook[_Index].PhoneNumber = _NewConctact.PhoneNumber;
    _ContactBook[_Index].DarkestSecret = _NewConctact.DarkestSecret;
    std::cout << "THE CONTACT IS ADDED" << std::endl;
    sleep(1);
    _Index++;
}

void PhoneBook::Search()
{
    system("clear");
    int Index = 0;
    _pbc.SearchCli(_ContactBook);
    std::cout << "ENTER INDEX OF CONTACT TO SHOW MORE INFOS :";
    if (std::cin >> Index && (Index >= 1 && Index <= 8))
    {
        if (!_ContactBook[Index - 1].FirstName.empty())
            _pbc.PrintContactInfo(_ContactBook[Index - 1]);
        else
            std::cout << "NO CONTACT FOR THIS INDEX" << std::endl;
        std::cin.clear();
        std::cin.ignore(1000, '\n');
        sleep(1);
    }
    else
    {
        if (std::cin.eof())
        {
            freopen("/dev/tty", "r", stdin);
            std::cin.clear();
        }
        std::cout << std::endl << "NO CONTACT FOR THIS INDEX" << std::endl;
        sleep(1);
    }
}
void PhoneBook::Exit()
{
    std::cout << "YOU ARE EXITING THE PHONEBOOK" << std::endl;
    sleep(1);
    exit(0);
}