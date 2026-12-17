/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/02 17:27:31 by mel-ouaj          #+#    #+#             */
/*   Updated: 2026/03/24 13:56:45 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ARRAY_HPP
#define ARRAY_HPP

#include <iostream>

template <typename T>
class Array
{
    private :
        unsigned int i;
        T*  data;
    
    public :
        Array();
        Array(unsigned int n);
        Array(Array const& cpy);
        Array& operator=(Array const& cpy);
        ~Array();
        T& operator[](unsigned int index);;
        unsigned int size() const;
};

template <typename T>
Array<T>::Array()
{
    i = 0;
    data = NULL;
}

template <typename T>
Array<T>::Array(unsigned int n)
{
    i = n;
    data = new T[n];
}

template <typename T>
Array<T>::Array(Array const &cpy)
{
    i = cpy.i;
    if (i == 0)
        data = NULL;
    else
    {
        data = new T[i];
        for (unsigned int j = 0; j < i; j++)
            data[j] = cpy.data[j];
    }
}

template <typename T>
Array<T> &Array<T>::operator=(Array const &cpy)
{
    if (this == &cpy)
        return (*this);

    delete[] data;
    i = cpy.i;
    if (i == 0)
        data = NULL;
    else
    {
        data = new T[i];
        for (unsigned int j = 0; j < i; j++)
            data[j] = cpy.data[j];
    }
    return (*this);
}

template <typename T>
Array<T>::~Array()
{
    delete[] data;
}

template <typename T>
T &Array<T>::operator[](unsigned int index)
{
    return (data[index]);
}

template <typename T>
unsigned int Array<T>::size() const
{
    return (i);
}

#endif