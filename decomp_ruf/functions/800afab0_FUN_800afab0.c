// ===== 800afab0 FUN_800afab0 =====

void FUN_800afab0(int *param_1,undefined4 param_2,int *param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x140))();
  if (((iVar1 != 0) && (param_5 == 1)) && (param_3[0x2e] == 2)) {
    uVar2 = (**(code **)(*param_3 + 0xec))(param_3);
    uVar2 = FUN_800817f4(uVar2 & 0xff);
    FUN_800818cc(uVar2 & 0xffff,1);
  }
  return;
}
