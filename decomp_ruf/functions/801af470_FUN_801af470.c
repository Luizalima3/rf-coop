// ===== 801af470 FUN_801af470 =====

/* WARNING: Removing unreachable block (ram,0x801af5cc) */
/* WARNING: Removing unreachable block (ram,0x801af5c4) */
/* WARNING: Removing unreachable block (ram,0x801af5bc) */
/* WARNING: Removing unreachable block (ram,0x801af490) */
/* WARNING: Removing unreachable block (ram,0x801af488) */
/* WARNING: Removing unreachable block (ram,0x801af480) */

void FUN_801af470(void)

{
  float fVar1;
  int *piVar2;
  undefined *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  double dVar7;
  double dVar8;
  double in_f29;
  double dVar9;
  double in_f30;
  double dVar10;
  double in_f31;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  int local_68;
  int local_64;
  undefined4 local_60;
  float local_5c;
  undefined4 local_58;
  undefined4 local_50;
  uint uStack_4c;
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
  piVar2 = (int *)FUN_80255a08();
  local_64 = piVar2[0x54];
  local_68 = 10;
  dVar7 = FUN_8014a130(&local_68,1);
  dVar10 = (double)FLOAT_80575b24;
  piVar6 = &DAT_8033b360;
  dVar9 = (double)(float)(dVar7 / dVar10);
  iVar5 = 0;
  dVar7 = DOUBLE_80575ae8;
  do {
    dVar8 = (double)(**(code **)(*piVar2 + 0x2c))(piVar2);
    puVar3 = FUN_8017748c(dVar8,*piVar6,5);
    puVar4 = (undefined4 *)(**(code **)(*piVar2 + 0x28))(piVar2);
    local_60 = *puVar4;
    local_58 = puVar4[2];
    local_5c = (float)((double)(float)puVar4[1] + dVar10);
    if (puVar3 != (undefined *)0x0) {
      FUN_801af464((int)puVar3);
      *(undefined4 *)(puVar3 + 0x100) = local_60;
      *(float *)(puVar3 + 0x104) = local_5c;
      *(undefined4 *)(puVar3 + 0x108) = local_58;
      *(undefined4 *)(puVar3 + 8) = local_60;
      *(float *)(puVar3 + 0xc) = local_5c;
      *(undefined4 *)(puVar3 + 0x10) = local_58;
      *(undefined4 *)(puVar3 + 0x124) = 0x108047;
      FUN_80177d54((int)puVar3,piVar2);
      uStack_4c = FUN_80149604(&local_64);
      uStack_4c = uStack_4c ^ 0x80000000;
      local_50 = 0x43300000;
      fVar1 = (float)(dVar9 * (double)(float)((double)CONCAT44(0x43300000,uStack_4c) - dVar7));
      *(float *)(puVar3 + 0x130) = fVar1;
      *(float *)(puVar3 + 0x24) = fVar1;
    }
    iVar5 = iVar5 + 1;
    piVar6 = piVar6 + 1;
  } while (iVar5 < 5);
  FUN_80255a54();
  return;
}
