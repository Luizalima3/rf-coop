// ===== 801ef5e4 FUN_801ef5e4 =====

int FUN_801ef5e4(int *param_1)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  
  iVar3 = *(int *)(DAT_80571398 + 0x1a0);
  if ((iVar3 < 0) || (0x45 < iVar3)) {
    iVar3 = 1;
  }
  else {
    uVar1 = FUN_800f8a08((char *)(*param_1 + 0xc4));
    bVar2 = FUN_800c8b88(-0x7fb63b00,iVar3);
    iVar3 = ((int)uVar1 >> 0x1f) + (uint)((bVar2 + 9) / 10 <= uVar1);
  }
  return iVar3;
}
