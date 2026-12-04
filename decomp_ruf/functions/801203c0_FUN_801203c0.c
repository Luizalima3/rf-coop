// ===== 801203c0 FUN_801203c0 =====

undefined4 FUN_801203c0(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    uVar1 = 1;
  }
  else {
    iVar2 = FUN_8030647c((int *)(*(int *)(param_1 + 4) + 0xc),param_2);
    uVar1 = 1;
    if ((iVar2 != 0) && (*param_2 != 0)) {
      uVar1 = 0;
    }
  }
  return uVar1;
}
