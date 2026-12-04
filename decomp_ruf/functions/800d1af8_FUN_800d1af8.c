// ===== 800d1af8 FUN_800d1af8 =====

bool FUN_800d1af8(double param_1,double param_2,int param_3,int param_4,undefined4 *param_5,
                 undefined4 param_6)

{
  int iVar1;
  
  iVar1 = FUN_800ce5b4(param_3,0,1,param_6);
  if (iVar1 != 0) {
    *(int *)(param_3 + 0x20) = param_4;
    *(undefined4 *)(param_3 + 0x28) = *(undefined4 *)(param_4 + 0x130);
    *(int *)(param_4 + 0x140) = param_3;
    FUN_800d1c2c(param_1,param_2,param_3,param_5);
  }
  return iVar1 != 0;
}
