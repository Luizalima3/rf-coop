// ===== 8005f6a0 FUN_8005f6a0 =====

undefined4 FUN_8005f6a0(int param_1)

{
  int iVar1;
  double dVar2;
  
  iVar1 = (**(code **)(*DAT_804863d8 + 0x70))();
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0xc) = 6;
  }
  else {
    FUN_801e6900();
    DAT_80571174 = 0x16;
    dVar2 = (double)FLOAT_80572434;
    DAT_8057115c = 0x16;
    *(undefined4 *)(param_1 + 0xc) = 10;
    FUN_800523b0(dVar2,1,6);
    DAT_805710d8 = 0;
    DAT_8057118c = DAT_8057118c | 0x1001;
  }
  return 1;
}
