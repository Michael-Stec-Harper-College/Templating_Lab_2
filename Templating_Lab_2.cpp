/*
Michael Stec
CSC 122 Templating (2) Lab
*/

#include <iostream>
#include <vector>
#include <functional>
#include <cassert>

using namespace std;

/*
Create the following template functions:

1) vec_fill(T elem)

fills a 10 element vector with elem, elem + 1, elem + 2, etc.

returns the vector


2) until(T elem, function<T(T)> func, function<bool(T)> predicate)

The same as until from last week, but as a template



3) order(T& a, T& b, T& c)

Makes a hold the largest value from the arguments, b hold the second largest value, and c hold the third largest value.



Write assert tests for each of these functions using at least three different template instantiations for each.
*/

//1. vec_fill(T elem)
template <typename T>
vector<T> vec_fill(T elem)
{
    vector<T> vec(10);

    for (int i = 0; i < 10; i++)
    {
        vec[i] = elem;
        elem++;
    }

    return vec;
}

//2. until (Telem, function <T(T)> func, function<bool(T)> predicate)

template <typename T>
T double_num(T x)
{
    return x * 2;
}

template <typename T>
bool Greater_Than_100_Question_Mark(T x)
{
    if (x > 100)
    {
        return true;
    }

    else
    {
        return false;
    }
}

template <typename T>
T apply(function<T(T)> f, T x)
{

    return f(x);
}

template <typename T>
T until(T x, function <T(T)> f, function <bool(T)> g)
{
    if (g(x) == true)
    {
        return x;
    }

    else
    {
        return until(f(x), f, g); 
    }

}

//3) order(T& a, T& b, T& c) 
//a holds largest, b holds middle, c holds smallest. 

//We had to do this in CSC121 without the sort function.  This is how I did it then.
template <typename T>
void order(T& a, T& b, T& c)
{
    T temp_a, temp_b, temp_c;
    temp_a = a;
    temp_b = b;
    temp_c = c;

    //All Equal
    if (temp_a == temp_b && temp_b == temp_c)
    {
        cout << "\n These are all equal";
        a = temp_a;
        b = temp_b;
        c = temp_c;
        return; //break here if all equal
    }

    //Largest
    //A is largest
    if (temp_a >= temp_b && temp_a >= temp_c)
    {
        cout << "\n" << temp_a << " is the largest integer here";
        a = temp_a;

    }
    //B is largest
    else if (temp_b >= temp_a && temp_b >= temp_c)
    {
        cout << "\n" << temp_b << " is the largest integer here";
        a = temp_b;
    }
    //C is largest
    else if (temp_c >= temp_b && temp_c >= temp_a)
    {
        cout << "\n" << temp_c << " is the largest integer here";
        a = temp_c;
    }

    //Smallest
    //A is smallest
    if (temp_a <= temp_b && temp_a <= temp_c)
    {
        cout << "\n" << temp_a << " is the smallest integer here";
        c = temp_a;
    }

    //B is smallest
    else if (temp_b <= temp_a && temp_b <= temp_c)
    {
        cout << "\n" << temp_b << " is the smallest integer here";
        c = temp_b;
    }

    //C is smallest
    else if (temp_c <= temp_a && temp_c <= temp_b)
    {
        cout << "\n" << temp_c << " is the smallest integer here";
        c = temp_c;
    }

    //Middle

    //A is middle
    if ((temp_a >= temp_b) && temp_a <= temp_c)
    {
        cout << "\n" << temp_a << " is the middle number";
        b = temp_a;
    }
    //A is also middle again
    else if (temp_a <= temp_b && temp_a >= temp_c)
    {
        cout << "\n" << temp_a << " is the middle number";
        b = temp_a;
    }
    //B is middle
    else if (temp_b >= temp_a && temp_b <= temp_c)
    {
        cout << "\n" << temp_b << " is the middle number";
        b = temp_b;
    }
    //B is also middle again
    else if (temp_b <= temp_a && temp_b >= temp_c)
    {
        cout << "\n" << temp_b << " is the middle number";
        b = temp_b;
    }
    //C is middle
    else if (temp_c >= temp_a && temp_c <= temp_b)
    {
        cout << "\n" << temp_c << " is the middle numnber";
        b = temp_c;
    }
    //C is also middle again
    else if (temp_c <= temp_a && temp_c >= temp_b)
    {
        cout << "\n" << temp_c << " is the middle number";
        b = temp_c;
    }
}

int main()
{
    //Introduction
    cout << "\nHere we are asked to create three templates." << endl;
    cout << "First we need to confirm that the vec fill template works" << endl;
    cout << "Next we need to confirm that the until function that was made in week 4 works with templates now in week 5" << endl;
    cout << "Finally we need to confirm that if we are take 3 numbers we can determine which is the largest, middle, and smallest of the three. " << endl;
    cout << "We then need to assign the value of a, b, and c respectively to them." << endl;

    //Three Assert functions for vec fill
    //1) vec_fill(T elem)
   
    //Filling some vectors of 3 types
    vector <int> Test_1_Fill = vec_fill<int> (0); //test int
    vector <double> Test_2_Fill = vec_fill<double> (1.15); //test float
    vector <float> Test_3_Fill = vec_fill<float>(1.15f);

    //Had to make additional vectors and define for the comparison.  It wouldn't let me combine it in the asserts in the compiler.  Not sure why.
    vector <int> Test_1_Check = { 0,1,2,3,4,5,6,7,8,9 };
    vector <double> Test_2_Check = { 1.15, 2.15, 3.15, 4.15, 5.15, 6.15, 7.15, 8.15, 9.15, 10.15 };
    vector <float> Test_3_Check = { 1.15f, 2.15f, 3.15f, 4.15f, 5.15f, 6.15f, 7.15f, 8.15f, 9.15f, 10.15f };

    assert(Test_1_Fill == Test_1_Check);
    assert(Test_2_Fill == Test_2_Check);
    assert(Test_3_Fill == Test_3_Check);

    cout << "\n\nAll of the asserts for part 1 have passed" << endl;

    
    //Three Assert functions for function from last week
    //2. until (Telem, function <T(T)> func, function<bool(T)> predicate)
    
    //Variables
    int Part_2_int = 1;
    double Part_2_double = 1.0;
    float Part_2_float = 1.0f;

    //Asserts with Variables
    assert(until<int>(Part_2_int, double_num<int>, Greater_Than_100_Question_Mark<int>) == 128);
    assert(until<double>(Part_2_double, double_num<double>, Greater_Than_100_Question_Mark<double>) == 128.0);
    assert(until<double>(Part_2_float, double_num<float>, Greater_Than_100_Question_Mark<float>) == 128);
   
    cout << "\n\nAll of the asserts for part 2 have passed" << endl;
    
    //Three Assert functions for assigning a,b,c to the largest, middle, and smallest respectively
    //3) order(T& a, T& b, T& c) 
    //a holds largest, b holds middle, c holds smallest. 

    //Defining my variables of 3 different types
    int Part_3_a_int = 1;
    int Part_3_b_int = 2;
    int Part_3_c_int = 3;

    double Part_3_a_double = 1.1;
    double Part_3_b_double = 2.1;
    double Part_3_c_double = 3.1;

    float Part_3_a_float = 1.1f;
    float Part_3_b_float = 2.1f;
    float Part_3_c_float = 3.1f;

    //Running my functions with the variables
    order(Part_3_a_int, Part_3_b_int, Part_3_c_int);
    order(Part_3_a_double, Part_3_b_double, Part_3_c_double);
    order(Part_3_a_float, Part_3_b_float, Part_3_c_float);

    //Performing my asserts on the functions that were just run
    assert(Part_3_a_int == 3 && Part_3_b_int == 2 && Part_3_c_int == 1);
    assert(Part_3_a_double == 3.1 && Part_3_b_double == 2.1 && Part_3_c_double == 1.1);
    assert(Part_3_a_float == 3.1f && Part_3_b_float == 2.1f && Part_3_c_float == 1.1f);

    cout << "\n\n All of the asserts for part 3 have passed" << endl;

    cout << "\nEverything apepars to check out.  Lab completed." << endl;

}

