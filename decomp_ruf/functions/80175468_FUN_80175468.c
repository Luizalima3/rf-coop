// ===== 80175468 FUN_80175468 =====

/* WARNING: Removing unreachable block (ram,0x80175620) */
/* WARNING: Removing unreachable block (ram,0x80175478) */

void FUN_80175468(void)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  float *pfVar5;
  bool bVar7;
  int iVar6;
  int *piVar8;
  double in_f31;
  double dVar9;
  double in_ps31_1;
  float local_48;
  float local_44;
  float local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  piVar2 = (int *)FUN_80255a08();
  FUN_801751f4(piVar2);
  iVar1 = piVar2[0x5d];
  piVar2[0x5d] = iVar1 + -1;
  if (iVar1 + -1 == 0) {
    FUN_80040a00();
    FUN_80040a00();
    puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0x28))(piVar2);
    local_3c = *puVar3;
    local_38 = puVar3[1];
    local_34 = puVar3[2];
    if ((&DAT_8035616c)[piVar2[0x57]] == 0) {
      piVar4 = FUN_800d783c(0x1c,&local_3c,&DAT_804b15c0,(float *)&DAT_804890c8);
    }
    else {
      piVar4 = FUN_800d7768(0x1c,&local_3c,&DAT_804b15c0,(float *)&DAT_804890c8);
    }
    if (piVar4 != (int *)0x0) {
      FUN_80157f70((int)piVar4,0x3c);
    }
    piVar2[0x5d] = 0x46;
  }
  dVar9 = (double)FLOAT_80574f38;
  iVar1 = 0;
  piVar4 = piVar2;
  do {
    piVar8 = (int *)0x0;
    if (iVar1 == 0) {
      piVar8 = DAT_804863d8;
    }
    else if (iVar1 == 1) {
      piVar8 = DAT_80571140;
    }
    if (piVar8 != (int *)0x0) {
      pfVar5 = (float *)(**(code **)(*piVar8 + 0x28))(piVar8);
      local_48 = *pfVar5;
      local_44 = pfVar5[1];
      local_40 = pfVar5[2];
      bVar7 = FUN_80093428((double)(float)piVar8[0x2c],(float *)(piVar2 + 0x9b),&local_48);
      if (bVar7) {
        iVar6 = piVar4[0x5e];
        piVar4[0x5e] = iVar6 + -1;
        if (iVar6 + -1 < 1) {
          local_44 = (float)((double)local_44 + dVar9);
          (**(code **)(*piVar8 + 0x74))(piVar8,piVar2 + 0x61,&local_48);
          piVar4[0x5e] = piVar2[0x60];
        }
      }
      else {
        piVar4[0x5e] = 0;
      }
    }
    iVar1 = iVar1 + 1;
    piVar4 = piVar4 + 1;
  } while (iVar1 < 2);
  FUN_80255a54();
  return;
}
