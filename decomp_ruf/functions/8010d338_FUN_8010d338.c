// ===== 8010d338 FUN_8010d338 =====

void FUN_8010d338(int param_1,int *param_2)

{
  byte bVar2;
  byte bVar3;
  int iVar1;
  int iVar4;
  
  iVar4 = *param_2;
  bVar2 = FUN_80096df0(iVar4);
  bVar3 = FUN_80096e04(iVar4);
  DAT_80571158 = (uint)bVar2;
  iVar1 = FUN_80097da4();
  if (*(int *)(*(int *)(iVar1 + 0x4c) + 0x10) == 0) {
    *(uint *)(DAT_804863d8 + 0x9c) = *(uint *)(DAT_804863d8 + 0x9c) | 0x40000000;
    DAT_80571160 = 1;
    DAT_80571168 = 0;
    DAT_8057116c = (uint)bVar3;
    *(undefined4 *)(DAT_8057110c + 0x20) = 1;
  }
  iVar1 = FUN_80097da4();
  FUN_8010c858(*(int *)(iVar1 + 0x58),0,2,iVar4,0x18,(uint)(param_2 + 1),1);
  iVar1 = FUN_80097da4();
  FUN_800abcd4(*(int *)(iVar1 + 0x4c));
  if (param_1 == 0x157) {
    iVar4 = param_2[2];
    iVar1 = FUN_80097da4();
    *(int *)(*(int *)(iVar1 + 0x4c) + 0x50) = iVar4;
    DAT_805711a0 = 1;
  }
  return;
}
