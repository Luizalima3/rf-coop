// ===== 800b5c78 FUN_800b5c78 =====

void FUN_800b5c78(void)

{
  bool bVar1;
  int iVar2;
  float *pfVar3;
  double dVar4;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  if (DAT_804863d8 != (int *)0x0) {
    bVar1 = false;
    pfVar3 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
    local_1c = *pfVar3;
    local_18 = pfVar3[1];
    local_14 = pfVar3[2];
    if (DAT_8057073c == -1) {
      bVar1 = true;
    }
    else {
      local_28 = (float)(&DAT_8049e614)[DAT_8057073c * 4];
      local_24 = (&DAT_8049e618)[DAT_8057073c * 4];
      local_20 = (&DAT_8049e61c)[DAT_8057073c * 4];
      FUN_802343a4(&local_28,&local_1c,&local_28);
      dVar4 = FUN_80234440(&local_28);
      if ((double)FLOAT_80572c2c <= dVar4) {
        bVar1 = true;
      }
    }
    if (bVar1) {
      DAT_8057073c = DAT_8057073c + 1;
      if (0xb3 < DAT_8057073c) {
        DAT_8057073c = 0;
      }
      iVar2 = DAT_8057073c;
      (&DAT_8049e610)[DAT_8057073c * 4] = 1;
      (&DAT_8049e614)[iVar2 * 4] = local_1c;
      (&DAT_8049e618)[iVar2 * 4] = local_18;
      (&DAT_8049e61c)[iVar2 * 4] = local_14;
    }
  }
  return;
}
