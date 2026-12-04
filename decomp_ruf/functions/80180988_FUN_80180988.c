// ===== 80180988 FUN_80180988 =====

/* WARNING: Removing unreachable block (ram,0x80180ac0) */
/* WARNING: Removing unreachable block (ram,0x80180998) */

void FUN_80180988(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  
  piVar1 = DAT_804863d8;
  if (param_2 != 0) {
    if ((param_1[0x40] == 0) && (param_1[0x3f] != 0x53)) {
      (**(code **)(*DAT_804863d8 + 0x54))((double)FLOAT_805750cc,DAT_804863d8,0x53,0,0);
      param_1[0x3f] = 0x53;
      FUN_80182b24(param_1);
    }
    if (param_2 != -1) {
      param_1[0x40] = 1;
    }
  }
  if (param_1[0x3f] == 0x53) {
    dVar4 = (double)*(float *)(piVar1[0x1c] + 0x54);
    dVar3 = FUN_80064f9c((int)piVar1);
    if (dVar3 <= dVar4) {
      iVar2 = param_1[0x40];
      param_1[0x40] = iVar2 + 1;
      if (param_1[0x4f] < iVar2 + 1) {
        (**(code **)(*piVar1 + 0x54))((double)FLOAT_805750cc,piVar1,0x52,1,0);
        param_1[0x3f] = 0x52;
        param_1[0x40] = 0;
        FUN_80182cbc((int)param_1,0);
      }
      else {
        *(float *)(piVar1[0x1c] + 0x54) = FLOAT_805750b8;
      }
    }
  }
  else {
    param_1[0x40] = 0;
  }
  FUN_80182bf0(param_1);
  return;
}
