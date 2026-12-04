// ===== 8009f92c FUN_8009f92c =====

int FUN_8009f92c(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar2 = *(int *)(param_1 + 0x14);
  uVar1 = (**(code **)(param_3 + 8))(iVar2 + 0xc);
  if ((param_2 < uVar1) && (iVar2 = (**(code **)(param_3 + 8))(iVar2 + 0x10), iVar2 != 0)) {
    iVar3 = param_2 * 0x18 + *(int *)(param_1 + 0x14) + iVar2;
  }
  return iVar3;
}
