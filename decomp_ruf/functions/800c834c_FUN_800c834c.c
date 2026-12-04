// ===== 800c834c FUN_800c834c =====

void FUN_800c834c(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = param_1 + param_2 * 0x60;
  uVar1 = FUN_800c8804(param_1,param_2);
  *(uint *)(iVar2 + 0x38) = uVar1;
  if (uVar1 < *(uint *)(iVar2 + 0x3c)) {
    *(uint *)(iVar2 + 0x3c) = uVar1;
  }
  uVar1 = FUN_800c8974(param_1,param_2);
  *(short *)(iVar2 + 0x42) = (short)uVar1;
  uVar1 = FUN_800c89e4(param_1,param_2);
  *(short *)(iVar2 + 0x44) = (short)uVar1;
  uVar1 = FUN_800c8a50(param_1,param_2);
  *(short *)(iVar2 + 0x46) = (short)uVar1;
  return;
}
