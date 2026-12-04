// ===== 8003f91c FUN_8003f91c =====

void FUN_8003f91c(int param_1,uint param_2)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  
  uVar2 = *(ushort *)(param_1 + 0x14);
  uVar3 = 2;
  if ((uVar2 & 1) != 0) {
    uVar3 = 0;
  }
  FUN_8003f770(uVar3);
  FUN_8003f7c0((int)*(char *)(param_1 + 0x16));
  if (DAT_803be692 != '\0') {
    FUN_8003d790((byte)(uVar2 >> 1) & 1);
    DAT_803be696 = 1;
  }
  if (DAT_803be693 != '\0') {
    FUN_8004e22c(uVar2 >> 2 & 1);
    DAT_803be697 = 1;
  }
  bVar1 = *(byte *)(param_1 + 0x55);
  if ((uint)DAT_803be694 != (uint)bVar1) {
    FUN_80044e50(4,(uint)bVar1);
    DAT_803be694 = bVar1;
  }
  FUN_8003f8a8(param_1,param_2);
  return;
}
