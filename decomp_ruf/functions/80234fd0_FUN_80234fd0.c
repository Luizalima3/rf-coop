// ===== 80234fd0 FUN_80234fd0 =====

void FUN_80234fd0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_80255a0c();
  FUN_8022c2b0();
  if (4 < DAT_805715c0) {
    DAT_805715c0 = 0;
  }
  uVar1 = DAT_805715c0;
  iVar2 = DAT_805715c0 * 0x14;
  *(int *)(&DAT_804e5e9c + DAT_805715c0 * 0x14) = (int)((ulonglong)uVar4 >> 0x20);
  *(int *)(&DAT_804e5ea0 + iVar2) = (int)uVar4;
  *(undefined4 *)(&DAT_804e5ea4 + uVar1 * 0x14) = param_3;
  uVar3 = FUN_802302b4();
  iVar2 = DAT_805715c0 * 0x14;
  DAT_805715c0 = DAT_805715c0 + 1;
  *(undefined4 *)(&DAT_804e5eac + iVar2) = uVar3;
  FUN_8022c2d8();
  FUN_80255a58();
  return;
}
