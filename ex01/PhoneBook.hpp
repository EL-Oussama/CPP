/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oel-bann <oel-bann@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/13 23:07:20 by oel-bann          #+#    #+#             */
/*   Updated: 2025/11/17 00:06:20 by oel-bann         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PHONEBOOK_HPP
#define PHONEBOOK_HPP

#include "PhoneBookCli.hpp"
#include <unistd.h>
#include <stdlib.h>

class PhoneBook
{
private:
    PhoneBookCli	_pbc;
    Contact			_ContactBook[8];
    Contact			_NewConctact;
    int				_Index;
public:
    PhoneBook();
    void Add();
    void Search();
    void Exit();
};
#endif