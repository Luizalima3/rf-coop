// ===== 80187d38 FUN_80187d38 =====

/* WARNING: Removing unreachable block (ram,0x80187f40) */
/* WARNING: Removing unreachable block (ram,0x80187f38) */
/* WARNING: Removing unreachable block (ram,0x80187d50) */
/* WARNING: Removing unreachable block (ram,0x80187d48) */

void FUN_80187d38(void)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  int *piVar9;
  double dVar10;
  double in_f30;
  double dVar11;
  double in_f31;
  double dVar12;
  double in_ps30_1;
  double in_ps31_1;
  undefined4 local_60;
  float local_5c;
  undefined4 local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_40;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  piVar2 = (int *)FUN_80255a0c();
  bVar1 = false;
  local_40 = FLOAT_805751f4;
  if ((piVar2[0x406] != 0) || (piVar2[0x3dc] != 0)) {
    bVar1 = true;
  }
  if (!bVar1) {
    dVar12 = (double)FLOAT_805751f4;
    puVar6 = DAT_8046ad74;
    piVar9 = (int *)0x0;
    dVar11 = (double)FLOAT_80575244;
    while (puVar6 != (undefined4 *)0x0) {
      puVar8 = (undefined4 *)*puVar6;
      piVar7 = (int *)puVar6[2];
      puVar6 = puVar8;
      if ((((piVar7[0x27] < 0) && (iVar3 = (**(code **)(*piVar7 + 0x140))(piVar7), iVar3 == 0)) &&
          (piVar7[0x6c] == 0)) && (iVar3 = (**(code **)(*piVar7 + 0x70))(piVar7), iVar3 == 0)) {
        pfVar4 = (float *)(**(code **)(*piVar7 + 0x28))(piVar7);
        pfVar5 = (float *)(**(code **)(*piVar2 + 0x28))(piVar2);
        local_54 = *pfVar5;
        local_50 = pfVar5[1];
        local_4c = pfVar5[2];
        FUN_802343a4(&local_54,pfVar4,&local_54);
        local_50 = (float)dVar12;
        dVar10 = FUN_80234428(&local_54);
        if (dVar10 < dVar11) {
          piVar9 = piVar7;
          dVar11 = dVar10;
        }
      }
    }
    if (piVar9 != (int *)0x0) {
      puVar6 = (undefined4 *)(**(code **)(*piVar9 + 0x28))(piVar9);
      local_60 = *puVar6;
      local_58 = puVar6[2];
      local_5c = (float)piVar9[0x2d] * FLOAT_805751d8 + (float)puVar6[1];
      FUN_800cdc78((double)FLOAT_80575248,(double)FLOAT_80575204,(double)FLOAT_80575234,
                   (double)(float)piVar2[0x2b4],(int)(piVar2 + 0x3ca),&local_60,0x10808a,0,piVar2);
      puVar6 = (undefined4 *)(**(code **)(*piVar9 + 0x28))(piVar9);
      FUN_800d783c(0x20,puVar6,&DAT_804b15c0,(float *)&DAT_804890c8);
    }
  }
  FUN_801867a0(piVar2,0xb);
  FUN_80255a58();
  return;
}
