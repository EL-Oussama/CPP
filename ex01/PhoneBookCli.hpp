/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBookCli.hpp                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oel-bann <oel-bann@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/14 00:31:08 by oel-bann          #+#    #+#             */
/*   Updated: 2025/11/15 23:11:46 by oel-bann         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PHONEBOOKCLI_HPP
#define PHONEBOOKCLI_HPP

#include <iostream>
#include <iomanip>
#include "Contact.hpp"
#include <stdlib.h>
#include <stdio.h>

class PhoneBookCli
{
private:
    void _PrintField(std::string str);
public:
    void FillData(std::string &Data, std::string Field);
    Contact AddCli();
    void SearchCli(Contact (ContactBook)[8]);
    void PrintContactInfo (Contact Cont);
};

#endif