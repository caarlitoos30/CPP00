/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: calguacil <calguacil@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 21:14:34 by calguacil         #+#    #+#             */
/*   Updated: 2025/10/28 21:34:05 by calguacil        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Contact.hpp"

Contact::Contact(){}

Contact::Contact(int index, std::string firstName, std::string lastName, std::string nickName, std::string phone, std::string darkestSecret){
    this->at_index = index;
    this->at_firstName = firstName;
    this->at_lastName = lastName;
    this->at_nickName = nickName;
}