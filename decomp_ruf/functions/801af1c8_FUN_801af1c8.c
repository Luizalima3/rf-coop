// ===== 801af1c8 FUN_801af1c8 =====

/* WARNING: Removing unreachable block (ram,0x801af438) */
/* WARNING: Removing unreachable block (ram,0x801af430) */
/* WARNING: Removing unreachable block (ram,0x801af428) */
/* WARNING: Removing unreachable block (ram,0x801af420) */
/* WARNING: Removing unreachable block (ram,0x801af418) */
/* WARNING: Removing unreachable block (ram,0x801af410) */
/* WARNING: Removing unreachable block (ram,0x801af408) */
/* WARNING: Removing unreachable block (ram,0x801af400) */
/* WARNING: Removing unreachable block (ram,0x801af3f8) */
/* WARNING: Removing unreachable block (ram,0x801af218) */
/* WARNING: Removing unreachable block (ram,0x801af210) */
/* WARNING: Removing unreachable block (ram,0x801af208) */
/* WARNING: Removing unreachable block (ram,0x801af200) */
/* WARNING: Removing unreachable block (ram,0x801af1f8) */
/* WARNING: Removing unreachable block (ram,0x801af1f0) */
/* WARNING: Removing unreachable block (ram,0x801af1e8) */
/* WARNING: Removing unreachable block (ram,0x801af1e0) */
/* WARNING: Removing unreachable block (ram,0x801af1d8) */

void FUN_801af1c8(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  double dVar4;
  double in_f23;
  double in_f24;
  double dVar5;
  double in_f25;
  double dVar6;
  double in_f26;
  double dVar7;
  double in_f27;
  double dVar8;
  double in_f28;
  double dVar9;
  double in_f29;
  double dVar10;
  double in_f30;
  double dVar11;
  double in_f31;
  double dVar12;
  double dVar13;
  double in_ps23_1;
  double in_ps24_1;
  double in_ps25_1;
  double in_ps26_1;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar14;
  undefined4 local_e8;
  float local_e4;
  float local_e0;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  undefined4 local_c8;
  undefined1 local_c4;
  undefined1 local_c3;
  float local_88;
  float fStack_84;
  float local_78;
  float fStack_74;
  float local_68;
  float fStack_64;
  float local_58;
  float fStack_54;
  float local_48;
  float fStack_44;
  float local_38;
  float fStack_34;
  float local_28;
  float fStack_24;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  local_28 = (float)in_f29;
  fStack_24 = (float)in_ps29_1;
  local_38 = (float)in_f28;
  fStack_34 = (float)in_ps28_1;
  local_48 = (float)in_f27;
  fStack_44 = (float)in_ps27_1;
  local_58 = (float)in_f26;
  fStack_54 = (float)in_ps26_1;
  local_68 = (float)in_f25;
  fStack_64 = (float)in_ps25_1;
  local_78 = (float)in_f24;
  fStack_74 = (float)in_ps24_1;
  local_88 = (float)in_f23;
  fStack_84 = (float)in_ps23_1;
  uVar14 = FUN_802559f8();
  iVar3 = (int)((ulonglong)uVar14 >> 0x20);
  if ((*(int *)(iVar3 + 8) == 0) &&
     (FLOAT_80575b38 <= *(float *)(*(int *)((int)uVar14 + 0x70) + 0x54))) {
    *(undefined4 *)(iVar3 + 8) = 1;
    FUN_8010a75c(-0x7fb46260,0x24bd);
    dVar12 = (double)FLOAT_80575af4;
    dVar5 = (double)FLOAT_80575b4c;
    dVar7 = (double)FLOAT_80575b38;
    dVar8 = (double)FLOAT_80575b50;
    dVar9 = (double)FLOAT_80575af0;
    dVar10 = (double)FLOAT_80575b54;
    dVar11 = (double)FLOAT_80575ad8;
    iVar3 = 0;
    dVar6 = dVar12;
    dVar13 = dVar12;
    do {
      local_d8 = (float)dVar12;
      local_d4 = (float)dVar12;
      local_d0 = (float)dVar12;
      local_cc = (float)dVar12;
      local_c8 = 0;
      local_c4 = 0;
      local_c3 = 0;
      dVar4 = FUN_80262b10(dVar13);
      local_d4 = (float)dVar6;
      local_d8 = (float)(dVar5 * (double)(float)dVar4);
      dVar4 = FUN_80262704(dVar13);
      local_c8 = 0x534d4e44;
      local_cc = (float)dVar13;
      local_d0 = (float)(dVar5 * (double)(float)dVar4);
      local_c4 = 0;
      local_c3 = 0;
      piVar1 = FUN_800eb4f0(0x62,0,&local_d8,0);
      if (piVar1 != (int *)0x0) {
        FUN_8007b03c(&DAT_8046ad74,piVar1);
        piVar1[0x57] = DAT_8046ad78;
        piVar1[0x5b] = (int)(float)((double)(float)piVar1[0x5b] + dVar7);
        if (piVar1[0x52] < 0) {
          piVar1[0x96] = 0;
        }
        else {
          piVar1[0x33] = 1;
          piVar1[0x94] = (int)(float)dVar8;
          piVar1[0x34] = (int)(float)dVar8;
        }
        piVar1[0x52] = piVar1[0x52] | 0x2000000;
        if (piVar1 != (int *)0x0) {
          *(undefined1 *)(piVar1 + 0x58b) = 0;
        }
        puVar2 = (undefined4 *)(**(code **)(*piVar1 + 0x28))(piVar1);
        local_e8 = *puVar2;
        local_e4 = (float)((double)(float)piVar1[0x2d] * dVar9 + (double)(float)puVar2[1]);
        local_e0 = (float)((double)(float)puVar2[2] + dVar10);
        FUN_800d783c(0x74,&local_e8,&DAT_804b15c0,(float *)&DAT_804890c8);
      }
      iVar3 = iVar3 + 1;
      dVar13 = (double)(float)(dVar13 + dVar11);
    } while (iVar3 < 4);
  }
  countLeadingZeros(*(undefined4 *)((int)uVar14 + 0x110));
  FUN_80255a44();
  return;
}
