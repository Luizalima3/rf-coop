// ===== 8018c0e8 FUN_8018c0e8 =====

undefined4 FUN_8018c0e8(int param_1)

{
  int *piVar1;
  float fVar2;
  double dVar3;
  undefined4 local_24;
  undefined4 local_20;
  undefined *local_1c;
  
  local_24 = DAT_8036fe48;
  local_20 = DAT_8036fe4c;
  local_1c = PTR_FUN_8036fe50;
  FUN_8018ca94(param_1,0,&local_24);
  FUN_8008273c(0xfffffffe,0);
  DAT_805710f8 = 1;
  DAT_805706dc = 0;
  uRam805706dd = 0;
  uRam805706de = 0;
  FUN_800c4b50(DAT_804863d8);
  piVar1 = DAT_804863d8;
  (**(code **)(*DAT_804863d8 + 0x24))((double)FLOAT_805752ec,DAT_804863d8);
  dVar3 = (double)(**(code **)(*piVar1 + 0x2c))(piVar1);
  fVar2 = FLOAT_805752d8;
  *(float *)(param_1 + 0x6c) = (float)dVar3;
  *(float *)(param_1 + 0x70) = fVar2;
  *(float *)(param_1 + 0x74) = fVar2;
  *(undefined4 *)(param_1 + 0x78) = 0;
  FUN_80056f08((undefined4 *)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0));
  return 1;
}
