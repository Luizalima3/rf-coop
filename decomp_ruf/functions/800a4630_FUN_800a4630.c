// ===== 800a4630 FUN_800a4630 =====

double FUN_800a4630(int param_1)

{
  int *piVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  double dVar5;
  float local_18;
  float local_14;
  float local_10;
  
  if (param_1 == 0) {
    dVar5 = (double)FLOAT_80572ad8;
  }
  else {
    iVar2 = FUN_80074e90(param_1);
    piVar1 = DAT_804863d8;
    if (iVar2 == 0) {
      dVar5 = (double)FLOAT_80572b00;
    }
    else if (DAT_804863d8 == (int *)0x0) {
      dVar5 = (double)FLOAT_80572ad8;
    }
    else if ((&DAT_804863d8)[param_1] == (int *)0x0) {
      dVar5 = (double)FLOAT_80572ad8;
    }
    else {
      pfVar3 = (float *)(**(code **)(*(&DAT_804863d8)[param_1] + 0x28))();
      pfVar4 = (float *)(**(code **)(*piVar1 + 0x28))(piVar1);
      local_18 = *pfVar4;
      local_14 = pfVar4[1];
      local_10 = pfVar4[2];
      FUN_802343a4(&local_18,pfVar3,&local_18);
      dVar5 = FUN_80234440(&local_18);
    }
  }
  return dVar5;
}
