//Henry Tan
//300102229

// Lab10.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include<iostream>
#include<algorithm>
#include<vector>
#include"Poker.h"
#include "Card.h"
#include"TexasHoldem.h"

using namespace std;

int main()
{
    //Test constructor
    Poker p;
    Poker p1(5);
    //Test add_card
    p.add_card(0);
    //Test add_to_table
    p.add_to_table();
    //Test IsStraightFlush
    cout << "Test IsStraightFlush" << endl;
    Card a("H", "A");
    Card b("H", "2");
    Card c("H", "3");
    Card d("H", "4");
    Card e("H", "5");
    vector<Card> l{ a,b,c,d,e };
    Card c1("D", "7");
    Card c2("D", "9");
    Card c3("D", "J");
    Card c4("D", "T");
    Card c5("D", "8");
    vector<Card> l2{ c1,c2,c3,c4,c5 };
    Card ca1("C", "8");
    Card ca2("C", "9");
    Card ca3("C", "T");
    Card ca4("C", "2");
    Card ca5("C", "3");
    vector<Card> l3{ ca1,ca2,ca3,ca4,ca5 };
    if (p.IsStraightFlush(l) == 1)cout << "Test passed" << endl;
    else cout << "Test failed" << endl;
    if (p.IsStraightFlush(l2) == 1)cout << "Test passed" << endl;
    else cout << "Test failed" << endl;
    if (p.IsStraightFlush(l3) == 0)cout << "Test passed" << endl;
    else cout << "Test failed" << endl;
    cout << "___________________________________________________________" << endl;
    //Test IsFourOfaKind
    cout << "Test IsFourOfaKind" << endl;
    Card t1("H", "9");
    Card t2("S", "6");
    Card t3("D", "9");
    Card t4("C", "9");
    Card t5("S", "9");
    vector<Card>v1{ t1,t2,t3,t4,t5 };
    Card t6("H", "2");
    Card t7("S", "6");
    Card t8("H", "5");
    Card t9("C", "8");
    Card t0("S", "9");
    vector<Card>v2{ t6, t7, t8, t9, t0 };
    if (p.IsFourOfaKind(v1) == 1)cout << "Test passed" << endl;
    else cout << "Test failed" << endl;
    if (p.IsFourOfaKind(v2) == 0)cout << "Test passed" << endl;
    else cout << "Test failed" << endl;
    cout << "_______________________________________________________" << endl;
    //Test IsFullHouse
    cout << "Test IsFullHouse" << endl;
    Card n1("H", "J");
    Card n2("S", "7");
    Card n3("D", "7");
    Card n4("D", "J");
    Card n5("C", "J");
    vector<Card> v3{ n1, n2, n3, n4, n5 };
    if (p.IsFullHouse(v3) == 1)cout << "Test passed" << endl;
    else cout << "Test failed" << endl;
    Card n6("H", "2");
    Card n7("D", "6");
    Card n8("D", "5");
    Card n9("C", "8");
    Card n0("S", "8");
    vector<Card> v4{ n6,n7,n8,n9,n0 };
    if (p.IsFullHouse(v4) == 0)cout << "Test passed" << endl;
    else cout << "Test failed" << endl;
    cout << "_______________________________________________________" <<endl;
    //Test IsFlush
    cout << "Test IsFlush" << endl;
    Card card1("H", "J");
    Card card2("H", "7");
    Card card3("H", "7");
    Card card4("H", "2");
    Card card5("H", "5");
    vector<Card> v5{ card1,card2,card3,card4,card5 };
    if (p.IsFlush(v5) == 1)cout << "Test passed" << endl;
    else cout << "Test failed" << endl;
    Card card6("D", "3");
    Card card7("D", "6");
    Card card8("H", "3");
    Card card9("C", "8");
    Card card0("S", "8");
    vector<Card> v6{ card6,card7,card8,card9,card0 };
    if (p.IsFlush(v6) == 0)cout << "Test passed" << endl;
    else cout << "Test failed" << endl;
    cout << "___________________________________________________" << endl;
    //Test IsStraight
    cout << "Test IsStraight" << endl;
    Card car1("D", "A");
    Card car2("S", "2");
    Card car3("D", "3");
    Card car4("C", "4");
    Card car5("H", "5");
    vector<Card>v7{ car1,car2,car3,car4,car5 };
    if (p.IsStraight(v7) == 1)cout << "Test passed" << endl;
    else cout << "Test failed" << endl;
    Card car6("S", "T");
    Card car7("S", "J");
    Card car8("H", "Q");
    Card car9("H", "K");
    Card car0("C", "A");
    vector<Card>v8{ car6,car7,car8,car9,car0 };
    if (p.IsStraight(v8) == 0)cout << "Test passed" << endl;
    else cout << "Test failed" << endl;
    Card a1("S", "7");
    Card a2("D", "9");
    Card a3("D", "J");
    Card a4("H", "T");
    Card a5("H", "8");
    vector<Card>v9{ a1,a2,a3,a4,a5 };
    if (p.IsStraight(v9) == 1)cout << "Test passed" << endl;
    else cout << "Test failed" << endl;
    Card a6("C", "8");
    Card a7("D", "9");
    Card a8("C", "T");
    Card a9("D", "2");
    Card a0("H", "3");
    vector<Card>v0{ a6,a7,a8,a9,a0 };
    if (p.IsStraight(v0) == 0)cout << "Test passed" << endl;
    else cout << "Test failed" << endl;
    cout << "______________________________________________________" << endl;
    //Test IsThreeOfaKind
    cout << "IsThreeOfaKind" << endl;
    Card b1("H", "T");
    Card b2("S", "6");
    Card b3("D", "T");
    Card b4("C", "T");
    Card b5("S", "Q");
    vector<Card>r1{b1,b2,b3,b4,b5};
    if (p.IsThreeofaKind(r1) == 1)cout << "Test passed" << endl;
    else cout << "Test failed" << endl;
    Card b6("H", "2");
    Card b7("S", "6");
    Card b8("H", "K");
    Card b9("C", "8");
    Card b0("S", "Q");
    vector<Card>r2{b6, b7, b8, b9, b0};
    if (p.IsThreeofaKind(r2) == 0)cout << "Test passed" << endl;
    else cout << "Test failed" << endl;
    cout << "________________________________________________________" << endl;
    //Test IsTwoPairs
    cout << "Test IsTwoPairs" << endl;
    Card d1("H", "T");
    Card d2("S", "6");
    Card d3("S", "A");
    Card d4("C", "T");
    Card d5("D", "6");
    vector<Card>r3{ d1,d2,d3,d4,d5 };
    if (p.IsTwoPairs(r3) == 1)cout << "Test passed" << endl;
    else cout << "Test failed" << endl;
    Card d6("H", "2");
    Card d7("S", "6");
    Card d8("H", "9");
    Card d9("C", "8");
    Card d0("S", "Q");
    vector<Card>r4{ d6,d7,d8,d9,d0 };
    if (p.IsTwoPairs(r4) == 0)cout << "Test passed" << endl;
    else cout << "Test failed" << endl;
    cout << "______________________________________________________" << endl;
    //Test IsOnePair
    cout << "Test IsOnePair" << endl;
    Card e1("H", "T");
    Card e2("S", "6");
    Card e3("S", "A");
    Card e4("C", "K");
    Card e5("D", "K");
    vector<Card>r5{ e1,e2,e3,e4,e5 };
    if (p.IsOnePair(r5) == 1)cout << "Test passed" << endl;
    else cout << "Test failed" << endl;
    Card e6("H", "2");
    Card e7("S", "6");
    Card e8("H", "9");
    Card e9("C", "8");
    Card e0("S", "Q");
    vector<Card>r6{ e6,e7,e8,e9,e0 };
    if (p.IsOnePair(r6) == 0)cout << "Test passed" << endl;
    else cout << "Test failed" << endl;
    cout << "________________________________________________________" << endl;

    //Test TexasHoldem
    //Test constructor
    cout << "Test TexasHoldem" << endl;
    TexasHoldem tex;
    TexasHoldem tex1(5);
    //Test deal
    tex1.deal();
    tex.deal();
    //Test hands
    vector<string> result = tex1.hands();
    cout << "__________________________________________________" << endl;
    cout << "Hands of players are printed below: " << endl;
    cout << "[";
    for (int i = 0; i < result.size(); i++) {
        cout << result[i];
        if (i != (result.size() - 1))cout << ",";
    }
    cout << "]" << endl;
    cout << "____________________________________________________" << endl;
    vector<string>result1 = tex1.hands();
    cout << "Hands of players are printed below: " << endl;
    cout << "[";
    for (int i = 0; i < result1.size(); i++) {
        cout << result1[i];
        if (i != (result1.size() - 1))cout << ",";
    }
    cout << "]" << endl;
    cout << "____________________________________________________" << endl;
    vector<string> res0 = tex.hands();
    vector<string> res1 = tex.hands();
    cout << "Hands of players are printed below: " << endl;
    cout << "[";
    for (int i = 0; i < res1.size(); i++) {
        cout << res1[i];
        if (i != (res1.size() - 1))cout << ",";
    }
    cout << "]" << endl;
    cout << "____________________________________________________" << endl;
    cout << "Hands of players is printed below: " << endl;
    cout << "[";
    for (int i = 0; i < res0.size(); i++) {
        cout << res0[i];
        if (i != (res0.size() - 1))cout << ",";
    }
    cout << "]" << endl;
    cout << "____________________________________________________" << endl;
    
}

