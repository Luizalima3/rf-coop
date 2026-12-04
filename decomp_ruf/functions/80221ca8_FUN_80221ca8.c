// ===== 80221ca8 FUN_80221ca8 =====

bool FUN_80221ca8(int param_1,undefined4 param_2,undefined4 *param_3,int *param_4,undefined1 param_5
                 ,undefined1 param_6)

{
  int iVar1;
  
  iVar1 = FUN_800d5d30(param_1,param_2,param_3,param_4,param_5,param_6);
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0xbc) = 0;
    *(undefined4 *)(param_1 + 0xc0) = 0;
  }
  return iVar1 != 0;
}
