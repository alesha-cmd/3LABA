#ifndef LAB3_2_3_4__SUM_H
#define LAB3_2_3_4__SUM_H
class Summator {
    public:
    virtual ~Summator();
    virtual int transform (int i) const;
    int Sum(int N) const;
};
#endif //LAB3_2_3_4__SUM_H