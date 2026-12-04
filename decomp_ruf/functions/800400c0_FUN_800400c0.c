// ===== 800400c0 FUN_800400c0 =====

void FUN_800400c0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_8004a8b8();
  if (iVar1 == 3) {
    uVar2 = (uint)*(byte *)(param_1 + 0x25) + (uint)*(byte *)(param_2 + 0x54) * 4 & 0xff;
    if (uVar2 == 0) {
      uVar2 = 4;
    }
    FUN_80044e64(1,uVar2);
  }
  return;
}
