// ===== 80175a0c FUN_80175a0c =====

/* WARNING: Removing unreachable block (ram,0x80175b68) */
/* WARNING: Removing unreachable block (ram,0x80175b60) */
/* WARNING: Removing unreachable block (ram,0x80175a24) */
/* WARNING: Removing unreachable block (ram,0x80175a1c) */

void FUN_80175a0c(void)

{
  int *piVar1;
  float *pfVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  double dVar8;
  double in_f30;
  double dVar9;
  double in_f31;
  double dVar10;
  double in_ps30_1;
  double in_ps31_1;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  piVar1 = (int *)FUN_80255a08();
  dVar9 = (double)FLOAT_80574f50;
  dVar10 = (double)FLOAT_80574f54;
  iVar6 = 0;
  piVar7 = piVar1;
  do {
    piVar5 = (int *)0x0;
    if (iVar6 == 0) {
      piVar5 = DAT_804863d8;
    }
    else if (iVar6 == 1) {
      piVar5 = DAT_80571140;
    }
    if (piVar5 != (int *)0x0) {
      pfVar2 = (float *)(**(code **)(*piVar5 + 0x28))(piVar5);
      local_4c = *pfVar2;
      local_48 = pfVar2[1];
      local_44 = pfVar2[2];
      pfVar2 = (float *)(**(code **)(*piVar1 + 0x28))(piVar1);
      local_58 = *pfVar2;
      local_54 = pfVar2[1];
      local_50 = pfVar2[2];
      FUN_802343a4(&local_58,&local_4c,&local_58);
      local_54 = (float)dVar9;
      dVar8 = FUN_80234440(&local_58);
      if (dVar8 <= (double)(float)piVar1[0x4b]) {
        iVar3 = piVar7[0x50];
        piVar7[0x50] = iVar3 + -1;
        if (iVar3 + -1 < 1) {
          piVar7[0x50] = piVar1[0x52];
          local_48 = (float)((double)local_48 + dVar10);
          uVar4 = (**(code **)(*piVar1 + 0xbc))(piVar1);
          (**(code **)(*piVar5 + 0x74))(piVar5,uVar4,&local_4c);
        }
      }
      else {
        piVar7[0x50] = 0;
      }
    }
    iVar6 = iVar6 + 1;
    piVar7 = piVar7 + 1;
  } while (iVar6 < 2);
  FUN_80255a54();
  return;
}
