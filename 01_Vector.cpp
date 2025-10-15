#include <iostream>
#include <vector>
using namespace std;

void print(vector<int> &v)
{
    for (int i = 0; i < v.size(); i++)
    {
        cout << v.at(i) << " ";
    }
    cout << endl;
}

void print2(vector<char> &v)
{
    for (int i = 0; i < v.size(); i++)
    {
        cout << v.at(i) << " ";
    }
    cout << endl;
}

void print2(vector<string> &v)
{
    for (int i = 0; i < v.size(); i++)
    {
        cout << v.at(i) << " ";
    }
    cout << endl;
}

void print3(vector<vector<int>> v)
{
    for (int i = 0; i < v.size(); i++)
    {
        for (int j = 0; j < v[i].size(); j++)
        {
            cout << v[i][j] << " ";
        }
        cout << endl;
    }
    cout << endl;
}

int main()
{

    /* declaration and initialization */
    vector<int> v1;
    vector<int> v2 = {9, 4, 6, 8};
    vector<int> v3(5, 12);
    v1 = v2;

    cout << endl;

    print(v1);
    print(v2);
    print(v3);

    /* Basic Operations */

    cout << "\n---Add element---" << endl;
    vector<char> vec = {'a', 'e', 'f', 'g'};
    print2(vec);
    vec.push_back('h');
    print2(vec);
    vec.insert(vec.begin() + 2, 'k');
    print2(vec);

    cout << "\n---Access Element---" << endl;
    cout << vec[2] << endl;
    cout << vec.at(3) << endl;

    cout << "\n---Change or Update---" << endl;
    cout << "Original: ";
    print2(vec);
    vec[2] = 'l';
    vec.at(3) = 'p';
    cout << "Modified: ";
    print2(vec);

    cout << "\n---Delete element---" << endl;
    cout << "Before deletion: \n";
    print2(vec);
    vec.pop_back();
    cout << "After deletion: \n";
    print2(vec);
    vec.erase(vec.begin() + 2);
    print2(vec);

    cout << "\n---Check empty or Not---" << endl;
    vector<string> vec2 = {"apple", "banana", "grape"};
    print2(vec2);

    if (vec2.empty())
    {
        cout << "\nVector is empty" << endl;
    }
    else
    {
        cout << "\nVector is not empty" << endl;
    }

    cout << "\n---Clear the vector---" << endl;
    vector<string> vec3 = {"apple", "banana", "grape"};
    print2(vec3);
    vec3.clear();
    if (vec3.empty())
    {
        cout << "\nVector is empty" << endl;
    }
    else
    {
        cout << "\nVector is not empty" << endl;
    }

    /*Declaration and initialization of 2D vector*/
    cout << "\n---2d vector---" << endl;
    vector<vector<int>> vec2d = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
    print3(vec2d);
    vector<vector<int>> matrix(3, vector<int>(4, 0));
    cout << endl;
    print3(matrix);

    cout << "\n---C++ Iterators---" << endl;

    vector<int> num = {1, 2, 3, 4};
    // creating iterator
    vector<int>::iterator iter;

    iter = num.begin();
    cout << *iter << endl;
    cout << *(++iter) << endl;
    iter = num.begin() + 2;
    cout << *iter << endl;
    iter = num.end() - 1;
    cout << *iter << endl;

    cout << "\n---iterate through vector using iterator---" << endl;
    // declare iterator
    vector<int>::iterator it;
    for (it = num.begin(); it != num.end(); ++it)
    {
        cout << *it << " ";
    }

    return 0;
}