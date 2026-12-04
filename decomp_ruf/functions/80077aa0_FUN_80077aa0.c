// ===== 80077aa0 FUN_80077aa0 =====

void FUN_80077aa0(double param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  double dVar4;
  
  iVar1 = DAT_804863d8;
  if ((double)FLOAT_80572740 == param_1) {
    *(undefined4 *)(DAT_804863d8 + 0xcc) = 0;
    puVar3 = DAT_8046b7e4;
    while (puVar3 != (undefined4 *)0x0) {
      puVar2 = (undefined4 *)*puVar3;
      *(undefined4 *)(puVar3[2] + 0xcc) = 0;
      puVar3 = puVar2;
    }
    return;
  }
  dVar4 = (double)FLOAT_8057272c;
  if (dVar4 <= param_1) {
    dVar4 = param_1;
  }
  *(float *)(DAT_804863d8 + 0xd0) = (float)dVar4;
  *(undefined4 *)(iVar1 + 0xcc) = 1;
  puVar3 = DAT_8046b7e4;
  while (puVar3 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*puVar3;
    iVar1 = puVar3[2];
    *(float *)(iVar1 + 0xd0) = (float)dVar4;
    *(undefined4 *)(iVar1 + 0xcc) = 1;
    puVar3 = puVar2;
  }
  return;
}
