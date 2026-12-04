// ===== 800d5a98 FUN_800d5a98 =====

/* WARNING: Removing unreachable block (ram,0x800d5b38) */
/* WARNING: Removing unreachable block (ram,0x800d5b30) */
/* WARNING: Removing unreachable block (ram,0x800d5b28) */
/* WARNING: Removing unreachable block (ram,0x800d5b20) */
/* WARNING: Removing unreachable block (ram,0x800d5ac0) */
/* WARNING: Removing unreachable block (ram,0x800d5ab8) */
/* WARNING: Removing unreachable block (ram,0x800d5ab0) */
/* WARNING: Removing unreachable block (ram,0x800d5aa8) */

void FUN_800d5a98(double param_1,double param_2,double param_3,double param_4)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  
  dVar1 = (double)(float)(param_1 - (double)FLOAT_80570790);
  dVar2 = (double)(float)(param_2 - (double)FLOAT_80570794);
  dVar3 = (double)(float)((double)FLOAT_80573144 * (double)FLOAT_80570790 + param_3);
  dVar4 = (double)(float)((double)FLOAT_80573144 * (double)FLOAT_80570794 + param_4);
  FUN_8004ca7c(1);
  FUN_8004cb58(0,(float *)0x0);
  FUN_800a3928(dVar1,dVar2,dVar3,dVar4,(double)FLOAT_805711f8,(double)FLOAT_80570798,
               (double)FLOAT_8057079c,(double)FLOAT_805707a0);
  FUN_8004ca7c(0);
  return;
}
