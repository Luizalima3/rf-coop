// ===== 800ae478 FUN_800ae478 =====

uint FUN_800ae478(double param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  float *pfVar3;
  int *piVar4;
  double dVar5;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  iVar1 = FUN_800a7854();
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else if ((param_2 < 1) || (0x20 < param_2)) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_800a7b08(param_2);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      piVar4 = (int *)(&DAT_804863d8)[param_2];
      iVar1 = FUN_80097da4();
      iVar1 = *(int *)(iVar1 + 0x4c);
      local_28 = *(float *)(iVar1 + 0x74);
      local_24 = *(undefined4 *)(iVar1 + 0x78);
      local_20 = *(undefined4 *)(iVar1 + 0x7c);
      pfVar3 = (float *)(**(code **)(*piVar4 + 0x30))(piVar4);
      dVar5 = FUN_802344e8(&local_28,pfVar3);
      if (param_1 < dVar5) {
        pfVar3 = (float *)(**(code **)(*piVar4 + 0x28))(piVar4);
        dVar5 = FUN_802344e8(&local_28,pfVar3);
        uVar2 = countLeadingZeros((uint)(param_1 <= dVar5));
        uVar2 = uVar2 >> 5;
      }
      else {
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}
