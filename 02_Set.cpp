#include <iostream>
#include <set>
#include <vector>
using namespace std;

void print(set<int> &s)
{
    for (int x : s)
    {
        cout << x << " ";
    }
    cout << endl;
}

int main()
{

    /*Declaration & Initialization*/
    set<int> s1;
    set<int> s2 = {5, 4, 3, 2, 1};
    s1 = s2;
    print(s1);
    print(s2);

    /*putting vector elements in set*/
    vector<int> v = {6, 7, 3, 5, 8};
    // 1st way
    set<int> s3(v.begin(), v.end());
    print(s3);

    // 2nd way
    set<int> s4;
    for (int i = 0; i < v.size(); i++)
    {
        s4.insert(v[i]);
    }
    print(s4);

    /*Basic Operations*/
    cout << "\n---Insert an element into set---" << endl;
    set<int> set1;
    set1.insert(19);
    set1.insert(15);
    set1.insert(12);
    set1.insert(14);
    print(set1);

    cout << "\n---Searching Element---" << endl;
    set<int> my_set = {10, 30, 20, 50, 40};

    auto it = my_set.find(10);
    if (it != my_set.end())
    {
        cout << "Element found: " << *it << endl;
    }

    if (my_set.count(20) == 1)
    {
        cout << "Element found!" << endl;
    }
    else
    {
        cout << "Element not found!" << endl;
    }

    cout << "\n---Access elements---" << endl;
    print(my_set);
    set<int>::iterator iter;
    iter = my_set.begin();
    iter++;
    iter++;

    cout << *iter << endl;

    cout << "\n---Delete elements---" << endl;
    cout << "Before Deletion: ";
    print(my_set);
    my_set.erase(10);
    my_set.erase(my_set.begin());
    cout << "After Deletion: ";
    print(my_set);

    cout << "\n---Other Operations---" << endl;
    cout << "Size = " << my_set.size() << endl;
    if (my_set.empty())
    {
        cout << "Empty!" << endl;
    }
    else
    {
        cout << "Not empty!" << endl;
    }

    my_set.clear();
    if (my_set.empty())
    {
        cout << "Empty!" << endl;
    }
    else
    {
        cout << "Not empty!" << endl;
    }

    return 0;
}