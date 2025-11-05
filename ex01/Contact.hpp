/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.hpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: calguacil <calguacil@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 21:17:43 by calguacil         #+#    #+#             */
/*   Updated: 2025/10/28 21:34:01 by calguacil        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CONTACT_HPP
# define CONTACT_HPP

# include <iostream>

class Contact
{
    private:
        std::string at_firstName;
        std::string at_lastName;
        std::string at_nickName;
        std::string at_phone;
        std::string at_darkestSecret;
        int at_index;
    public:
        Contact();
        Contact(int index, std::string firstName, std::string lastName, std::string nickName, std::string phone, std::string darkestSecret);
        std::string getValue(std::string value);
        void getContact();
        int  getIndex(); 
};

#endif