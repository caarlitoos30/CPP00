/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   megaphone.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: calguacil <calguacil@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 19:01:40 by calguacil         #+#    #+#             */
/*   Updated: 2025/10/28 20:29:41 by calguacil        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>

int main(int argc, char **argv)
{
    char letter;
    if(argc != 1)
    {
        for (int i = 1; i < argc; i++)
        {
            for (int j = 0; argv[i][j] != '\0'; j++)
            {
                letter = (char)toupper(argv[i][j]);
                argv[i][j] = letter;
            }
            std::cout << argv[i];
            
            if(argv[i] != NULL)
                std::cout << " ";
        }
        std::cout << std::endl;
    }
    else {
        std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *" << std::endl;
    }
    
    return(0);
}