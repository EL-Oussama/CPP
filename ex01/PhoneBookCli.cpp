/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBookCli.cpp                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oel-bann <oel-bann@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/14 00:31:08 by oel-bann          #+#    #+#             */
/*   Updated: 2025/11/17 01:25:38 by oel-bann         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBookCli.hpp"

void PhoneBookCli::_PrintField(std::string str)
{
    if (str.size() > 10)
        std::cout << std::left << std::setw(10) << (str.substr(0, 9) + ".") << "|";
    else
        std::cout << std::left << std::setw(10) << str << "|";
}

void PhoneBookCli::FillData(std::string &Data, std::string Field)
{
    while (Data.empty())
    {
        std::cout << "Enter " << Field << ":";
        if (std::getline(std::cin, Data).eof())
        {
            system("clear");
            std::cout << "TO ADD A CONTACT YOU NEED TO FILL ALL THE INFORMATION" << std::endl;
            freopen("/dev/tty", "r", stdin);
            std::cin.clear(); 
        }
        if (Data.empty())
        {
            system("clear");
            std::cout << std::setw(45) << std::setfill('-') << "" << std::endl;
            std::cout << std::setfill(' ');
            std::cout << "|                     ADD                   |" << std::endl;
            std::cout << std::setw(45) << std::setfill('-') << "" << std::endl;
            std::cout << std::setfill(' ');
            std::cout << "TO ADD A CONTACT YOU NEED TO FILL ALL THE INFORMATION" << std::endl;
        }
    }
}

Contact PhoneBookCli::AddCli()
{
    Contact _NewContact;

    FillData(_NewContact.FirstName, "FirstName");
    FillData(_NewContact.LastName, "LastName");
    FillData(_NewContact.NickName, "NickName");
    FillData(_NewContact.PhoneNumber, "PhoneNumber");
    FillData(_NewContact.DarkestSecret, "DarkestSecret");
    return (_NewContact);
}
void PhoneBookCli::SearchCli(Contact (ContactBook)[8])
{
    std::cout << std::setw(45) << std::setfill('-') << "" << std::endl;
    std::cout << std::setfill(' ');
    std::cout << "|                 PHONEBOOK                 |" << std::endl;
    std::cout << std::setw(45) << std::setfill('-') << "" << std::endl;
    std::cout << std::setfill(' ');
    std::cout << "|" << std::left << std::setw(10) << "INDEX";
    std::cout << "|" << std::left << std::setw(10) << "FIRST NAME";
    std::cout << "|" << std::left << std::setw(10) << "LAST NAME";
    std::cout << "|" << std::left << std::setw(10) << "NICKNAME";
    std::cout << "|" << std::endl;
    std::cout << std::setw(45) << std::setfill('-') << "" << std::endl;
    std::cout << std::setfill(' ');
    for (size_t i = 0; i < 8; i++)
    {
        if (!ContactBook[i].FirstName.empty())
        {
            std::cout << "|";
            std::cout << std::left << std::setw(10) << i + 1 << "|";
            _PrintField(ContactBook[i].FirstName);
            _PrintField(ContactBook[i].LastName);
            _PrintField(ContactBook[i].NickName);
            std::cout << std::endl;
        }
    }
}

void PhoneBookCli::PrintContactInfo (Contact Cont)
{
    std::cout << std::left << std::setw(15) << "FIRST NAME" << ":" << std::left << Cont.FirstName << std::endl;
    std::cout << std::left << std::setw(15) << "LAST NAME" << ":" << std::left << Cont.LastName << std::endl;
    std::cout << std::left << std::setw(15) << "NICKNAME" << ":" << std::left << Cont.NickName << std::endl;
    std::cout << std::left << std::setw(15) << "PHONE NUMBER" << ":" << std::left << Cont.PhoneNumber << std::endl;
    std::cout << std::left << std::setw(15) << "DARKEST SECRET" << ":" << std::left << Cont.DarkestSecret << std::endl;
    
}