#include "push_swap.h"

void print_disorder(t_flag *flag)
{
    char a[8];

    write(2, "[bench] disorder:  ",20);
    if (flag->dis == 10000)
        write(2,"100.00%\n",8);
    else
    {
        if(flag->dis >= 1000)
            a[0] = flag->dis / 1000 + '0';
        a[1] = (flag->dis / 100)%10 + '0';
        a[2] = '.';
        a[3] = (flag->dis / 10)%10 + '0';
        a[4] = (flag->dis % 10) + '0';
        a[5] = '%';
        a[6] = '\n';
        a[7] = '\0';
        if(flag->dis >= 1000)
            write(2,a,1);
        write(2,a + 1,6);
    }

}
void print_algo(t_flag *flag)
{
    
    if (flag->state == SIMPLE)
        write(2, "[bench] strategy:  SIMPLE / O(n\u00b2)\n",36);
    if (flag->state == MEDIUM)
        write(2,"[bench] strategy:  MEDIUM / O(n√n)\n",35);
    if (flag->state == COMPLEX)
        write(2,"[bench] strategy:  COMPLEXE / O(nlog(n))\n",41);
    if (flag->state == ADAPTIVE)
    {
        if (flag->dis >= 5000)
            write(2,"[bench] strategy:  ADAPTIVE / O(nlog(n))\n",41);
        else if (flag->dis >= 2000)
            write(2,"[bench] strategy:  ADAPTIVE / O(n√n)\n",37);
        else
            write(2,"[bench] strategy:  ADAPTIVE / O(n\u00b2)\n",38);
    }
}
void put_nbr(long n)
{
    if(n > 9)
        put_nbr(n / 10);
    char a;
    a = (n % 10) + '0';
    write(2,&a,1);
}
long total(t_moves *m)
{
    long ret;

    ret = m->pa + m->pb + m->ra + m->rb + m->rra;
    ret +=  m->rrb + m->rr + m->rrr + m->sa +m->sb + m->ss;
    return (ret);
}
void print_moves(t_moves *moves)
{
    write(2, "[bench] total_opse:  ", 21);
    put_nbr(total(moves));
    write(2,"\n[bench]",8);
    write(2," sa: ",5);
    put_nbr(moves->sa);
    write(2," sb: ",5);
    put_nbr(moves->sb);
    write(2," ss: ",5);
    put_nbr(moves->ss);
    write(2," pa: ",5);
    put_nbr(moves->pa);    
    write(2," pb: ",5);
    put_nbr(moves->pb);
    write(2,"\n[bench] ra: ",13);
    put_nbr(moves->ra);
    write(2," rb: ",5);
    put_nbr(moves->rb);
    write(2," rr: ",6);
    put_nbr(moves->rr);
    write(2," rra: ",6);
    put_nbr(moves->rra);
    write(2," rrb: ",6);
    put_nbr(moves->rrb);
    write(2," rrr: ",7);
    put_nbr(moves->rrr);
}
void print_bench(t_moves *moves, t_flag *flags)
{
    print_disorder(flags);
    print_algo(flags);
    print_moves(moves);
    write(2,"\n",1);
}