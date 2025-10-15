#include <iostream>
#include <map>
using namespace std;

void print(map<int, string> &mp)
{
    for (auto x : mp)
    {
        cout << x.first << ":" << x.second << endl;
    }
    cout << endl;
}

void print2(map<int, char> &m)
{
    for (auto it = m.begin(); it != m.end(); ++it)
    {
        cout << it->first << " - " << it->second << endl;
    }
}

void print3(map<int, int> &mp)
{
    for (auto x : mp)
    {
        cout << x.first << ":" << x.second << endl;
    }
    cout << endl;
}

int main()
{

    /*Declaration & Initialization*/
    map<int, string> mp1;
    map<int, string> mp2 = {{1, "Geeks"}, {2, "For"}, {3, "Geeks"}};
    mp1 = mp2;
    cout << endl;
    print(mp1);
    print(mp2);

    // /*Basic Operations*/
    cout << "\n---Insert an element into map---" << endl;
    // 1st way
    map<int, string> m = {{3, "Abhijit"}, {2, "am"}};
    m.insert({1, "I"});
    print(m);

    // 2nd way
    map<int, string> std;
    std[1] = "Abhijit";
    std[2] = "Sourav";
    std[3] = "Subhra";
    std[4] = "Tapa";

    for (int i = 1; i <= std.size(); i++)
    {
        cout << i << " : " << std[i] << endl;
    }

    cout << "\n---Access elements---" << endl;

    // 1st way
    cout << std[1] << endl;
    cout << std.at(2) << endl;
    cout << endl;

    // 2nd way
    map<int, string>::iterator it;
    for (it = std.begin(); it != std.end(); ++it)
    {
        cout << it->first << " - " << it->second << endl;
    }

    cout << "\n---Traversing---" << endl;
    map<int, char> m1 = {{1, 'a'}, {2, 'b'}, {3, 'c'}};
    for (auto it = m1.begin(); it != m1.end(); ++it)
    {
        cout << it->first << " - " << it->second << endl;
    }

    cout << "\n---Updating Element---" << endl;
    m1[4] = 'f';
    m1.at(1) = 'l';
    print2(m1);

    cout << "\n---Searching Element---" << endl;
    map<int, int> my_map = {{1, 23}, {2, 56}, {3, 12}, {4, 43}};
    print3(my_map);

    auto iter = my_map.find(2);
    if (iter != my_map.end())
    {
        cout << "Element found: " << iter->first << " : " << iter->second << endl;
    }

    if (my_map.count(3) == 1)
    {
        cout << "Element found!" << endl;
    }
    else
    {
        cout << "Element not found!" << endl;
    }

    cout << "\n---Delete elements---" << endl;
    cout << "Before Deletion: \n";
    print(std);
    std.erase(1);
    std.erase(std.begin());
    cout << "After Deletion: \n";
    print(std);

    cout << "\n---Other Operations---" << endl;
    cout << "Size = " << my_map.size() << endl;

    my_map.clear();
    if (my_map.empty())
    {
        cout << "Empty!" << endl;
    }
    else
    {
        cout << "Not empty!" << endl;
    }

    return 0;
}