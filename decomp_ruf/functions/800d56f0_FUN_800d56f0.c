// ===== 800d56f0 FUN_800d56f0 =====

void FUN_800d56f0(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    uVar1 = FUN_800d56c4(param_1,iVar2);
    if (uVar1 != 0) break;
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0xc);
  if (iVar2 != 0xc) {
    uVar1 = 0x2f;
    if (param_3 < 0x2f) {
      uVar1 = param_3;
    }
    iVar2 = FUN_800d5504(param_1,iVar2);
    FUN_8025e7dc(iVar2,param_2,uVar1);
    *(undefined2 *)(iVar2 + uVar1 * 2) = 0;
    *(int *)(param_1 + 0x4b4) = *(int *)(param_1 + 0x4b4) + 1;
  }
  return;
}
