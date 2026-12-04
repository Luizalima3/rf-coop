// ===== 800d2b80 FUN_800d2b80 =====

/* WARNING: Removing unreachable block (ram,0x800d2c3c) */
/* WARNING: Removing unreachable block (ram,0x800d2c34) */
/* WARNING: Removing unreachable block (ram,0x800d2b98) */
/* WARNING: Removing unreachable block (ram,0x800d2b90) */

undefined4
FUN_800d2b80(double param_1,double param_2,double param_3,int param_4,undefined4 *param_5)

{
  int iVar1;
  undefined4 uVar2;
  double dVar3;
  
  iVar1 = FUN_800d29d4(param_1,param_4,param_5);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    if (param_3 <= (double)FLOAT_805730f8) {
      if (param_3 <= (double)FLOAT_80573100) {
        param_3 = (double)(float)((double)FLOAT_805730fc + param_3);
      }
    }
    else {
      param_3 = (double)(float)(param_3 - (double)FLOAT_805730fc);
    }
    dVar3 = (double)FLOAT_805730f8;
    *(float *)(param_4 + 0x18) = (float)param_3;
    if (param_2 <= dVar3) {
      if (param_2 <= (double)FLOAT_80573100) {
        param_2 = (double)(float)((double)FLOAT_805730fc + param_2);
      }
    }
    else {
      param_2 = (double)(float)(param_2 - (double)FLOAT_805730fc);
    }
    uVar2 = 1;
    *(float *)(param_4 + 0x1c) = (float)((double)FLOAT_80573104 * param_2);
  }
  return uVar2;
}
