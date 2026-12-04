// ===== 801dab34 FUN_801dab34 =====

/* WARNING: Removing unreachable block (ram,0x801dad88) */
/* WARNING: Removing unreachable block (ram,0x801dad80) */
/* WARNING: Removing unreachable block (ram,0x801dad78) */
/* WARNING: Removing unreachable block (ram,0x801dad70) */
/* WARNING: Removing unreachable block (ram,0x801dad68) */
/* WARNING: Removing unreachable block (ram,0x801dad60) */
/* WARNING: Removing unreachable block (ram,0x801dad58) */
/* WARNING: Removing unreachable block (ram,0x801dad50) */
/* WARNING: Removing unreachable block (ram,0x801dab7c) */
/* WARNING: Removing unreachable block (ram,0x801dab74) */
/* WARNING: Removing unreachable block (ram,0x801dab6c) */
/* WARNING: Removing unreachable block (ram,0x801dab64) */
/* WARNING: Removing unreachable block (ram,0x801dab5c) */
/* WARNING: Removing unreachable block (ram,0x801dab54) */
/* WARNING: Removing unreachable block (ram,0x801dab4c) */
/* WARNING: Removing unreachable block (ram,0x801dab44) */

void FUN_801dab34(void)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  double dVar6;
  double in_f24;
  double dVar7;
  double in_f25;
  double dVar8;
  double in_f26;
  double dVar9;
  double in_f27;
  double dVar10;
  double in_f28;
  double dVar11;
  double in_f29;
  double dVar12;
  double in_f30;
  double dVar13;
  double in_f31;
  double dVar14;
  double in_ps24_1;
  double in_ps25_1;
  double in_ps26_1;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined4 local_d8;
  float local_d4;
  float local_d0;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  undefined4 local_b8;
  undefined1 local_b4;
  undefined1 local_b3;
  undefined4 local_b0;
  uint uStack_ac;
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
  iVar2 = FUN_802559f8();
  FUN_8010a75c(-0x7fb46260,0x24bd);
  uStack_ac = FUN_80040b64();
  uStack_ac = uStack_ac & 3;
  local_b0 = 0x43300000;
  iVar5 = 0;
  dVar7 = (double)FLOAT_80576090;
  dVar8 = (double)FLOAT_8057612c;
  dVar9 = (double)FLOAT_80576108;
  dVar10 = (double)FLOAT_80576180;
  fVar1 = FLOAT_8057616c * (float)((double)CONCAT44(0x43300000,uStack_ac) - DOUBLE_80576138);
  dVar11 = (double)FLOAT_805760b8;
  dVar12 = (double)FLOAT_80576184;
  dVar13 = (double)FLOAT_805760e8;
  do {
    dVar14 = (double)fVar1;
    local_c8 = (float)dVar7;
    local_c4 = (float)dVar7;
    local_c0 = (float)dVar7;
    local_bc = (float)dVar7;
    local_b8 = 0;
    local_b4 = 0;
    local_b3 = 0;
    dVar6 = FUN_80262b10(dVar14);
    local_c4 = (float)dVar7;
    local_c8 = (float)(dVar8 * (double)(float)dVar6 + (double)*(float *)(iVar2 + 0xd44));
    dVar6 = FUN_80262704(dVar14);
    local_b8 = 0x4953534d;
    local_c0 = (float)(dVar8 * (double)(float)dVar6 + (double)*(float *)(iVar2 + 0xd4c));
    local_bc = (float)dVar14;
    local_b4 = 0;
    local_b3 = 0;
    piVar3 = FUN_800eb4f0(8,0,&local_c8,0);
    if (piVar3 != (int *)0x0) {
      FUN_8007b03c(&DAT_8046ad74,piVar3);
      piVar3[0x57] = DAT_8046ad78;
      piVar3[0x5b] = (int)(float)((double)(float)piVar3[0x5b] + dVar9);
      if (piVar3[0x52] < 0) {
        piVar3[0x96] = 0;
      }
      else {
        piVar3[0x33] = 1;
        piVar3[0x94] = (int)(float)dVar10;
        piVar3[0x34] = (int)(float)dVar10;
      }
      piVar3[0x52] = piVar3[0x52] | 0x2000000;
      if (piVar3 != (int *)0x0) {
        *(undefined1 *)(piVar3 + 0x58b) = 0;
      }
      puVar4 = (undefined4 *)(**(code **)(*piVar3 + 0x28))(piVar3);
      local_d8 = *puVar4;
      local_d4 = (float)((double)(float)piVar3[0x2d] * dVar11 + (double)(float)puVar4[1]);
      local_d0 = (float)((double)(float)puVar4[2] + dVar12);
      FUN_800d783c(0x74,&local_d8,&DAT_804b15c0,(float *)&DAT_804890c8);
    }
    iVar5 = iVar5 + 1;
    fVar1 = (float)(dVar14 + dVar13);
  } while (iVar5 < 2);
  FUN_80255a44();
  return;
}
