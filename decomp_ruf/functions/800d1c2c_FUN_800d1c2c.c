// ===== 800d1c2c FUN_800d1c2c =====

/* WARNING: Removing unreachable block (ram,0x800d1ca4) */
/* WARNING: Removing unreachable block (ram,0x800d1c9c) */
/* WARNING: Removing unreachable block (ram,0x800d1c44) */
/* WARNING: Removing unreachable block (ram,0x800d1c3c) */

void FUN_800d1c2c(double param_1,double param_2,int param_3,undefined4 *param_4)

{
  double dVar1;
  
  FUN_800d2b80(param_2,(double)FLOAT_805730d0,param_1,param_3 + 0x34,param_4);
  dVar1 = (double)FLOAT_805730d0;
  *(undefined4 *)(param_3 + 0x54) = 1;
  FUN_800d2b80(param_2,dVar1,(double)(float)(dVar1 + param_1),param_3 + 0x58,param_4);
  *(undefined4 *)(param_3 + 0x78) = 1;
  return;
}
