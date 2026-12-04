// ===== 80119538 FUN_80119538 =====

undefined4 FUN_80119538(int param_1)

{
  int *piVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  double dVar8;
  float local_1c;
  float local_18;
  float local_14;
  
  iVar3 = FUN_801194bc(param_1);
  piVar1 = DAT_804863d8;
  if ((iVar3 != 0) && (DAT_804863d8 != (int *)0x0)) {
    pfVar4 = (float *)(**(code **)(*DAT_804863d8 + 0x28))(DAT_804863d8);
    pfVar5 = (float *)(**(code **)(**(int **)(param_1 + 0x48) + 0x28))();
    FUN_802343a4(pfVar5,pfVar4,&local_1c);
    dVar8 = FUN_80234428(&local_1c);
    fVar2 = (float)piVar1[0x2c] + FLOAT_805741a0 + *(float *)(*(int *)(param_1 + 0x48) + 0xb0);
    if (((double)FLOAT_805741a4 < dVar8) &&
       ((dVar8 < (double)(fVar2 * fVar2) &&
        (fVar7 = (float)piVar1[0x1e], fVar6 = (float)piVar1[0x1f], fVar2 = (float)piVar1[0x20],
        FUN_802343e4(&local_1c,&local_1c),
        FLOAT_805741a8 < fVar2 * local_14 + fVar7 * local_1c + fVar6 * local_18)))) {
      return 1;
    }
  }
  return 0;
}
