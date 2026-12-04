// ===== 8028a510 FUN_8028a510 =====

uint FUN_8028a510(uint param_1,uint param_2,int param_3)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (((7 < param_1) || (3 < param_2)) || ((&DAT_805398a8)[param_1] == '\0')) {
    FUN_8028b7ec();
    uVar1 = FUN_8028a35c(param_3);
    return uVar1;
  }
  puVar4 = (undefined4 *)(param_3 + -8);
  if (((uint)puVar4 & 1) == 0) {
    if (*(byte *)(param_3 + -4) < 9) {
      uVar1 = (uint)(ushort)(&DAT_80539a90)[(uint)*(byte *)(param_3 + -4) * 8];
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
  }
  if ((param_3 + uVar1 & 1) == 0) {
    iVar3 = *(int *)(param_3 + uVar1);
    uVar1 = (0xddbaddbaU - iVar3 | iVar3 + 0x22452246U) >> 0x1f;
  }
  else {
    uVar1 = 1;
  }
  if (uVar1 != 0) {
    uVar1 = FUN_8028b7ec();
    return uVar1;
  }
  if (*(char *)(param_3 + -2) != '\x01') {
    uVar1 = FUN_8028b7ec();
    return uVar1;
  }
  FUN_8028b7a8();
  iVar3 = (param_2 & 0xff) * 4 + (param_1 & 0xff) * 0x10;
  if (*(int *)(&DAT_805410fc + iVar3 + -0x7774) == 0) {
    *(undefined4 **)(&DAT_805410fc + iVar3 + -0x7774) = puVar4;
  }
  else {
    **(undefined4 **)(&DAT_805410fc + iVar3 + -0x76f4) = puVar4;
  }
  (&DAT_80539a08)[(param_2 & 0xff) + (param_1 & 0xff) * 4] = puVar4;
  *puVar4 = 0;
  *(undefined1 *)(param_3 + -2) = 2;
  *(char *)(param_3 + -3) = (char)param_1;
  FUN_8028b784();
  bVar2 = FUN_8028b6d8(param_1,(ushort)(1 << param_2));
  return (uint)bVar2;
}
