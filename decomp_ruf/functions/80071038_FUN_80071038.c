// ===== 80071038 FUN_80071038 =====

/* WARNING: Removing unreachable block (ram,0x800710a8) */
/* WARNING: Removing unreachable block (ram,0x800710a4) */
/* WARNING: Removing unreachable block (ram,0x800710a0) */
/* WARNING: Removing unreachable block (ram,0x8007109c) */
/* WARNING: Removing unreachable block (ram,0x80071098) */
/* WARNING: Removing unreachable block (ram,0x80071094) */
/* WARNING: Removing unreachable block (ram,0x80071090) */
/* WARNING: Removing unreachable block (ram,0x8007108c) */
/* WARNING: Removing unreachable block (ram,0x80071088) */
/* WARNING: Removing unreachable block (ram,0x80071084) */
/* WARNING: Removing unreachable block (ram,0x80071080) */
/* WARNING: Removing unreachable block (ram,0x8007107c) */

undefined4 FUN_80071038(int param_1,float *param_2,char *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined4 uVar12;
  int iVar13;
  float *pfVar14;
  
  if (*(int *)(param_1 + 0x70) == 0) {
    uVar12 = 0;
  }
  else {
    iVar13 = FUN_80031be0(*(int *)(param_1 + 0x70),param_3);
    if (iVar13 == 0) {
      uVar12 = 0;
    }
    else {
      pfVar14 = *(float **)(iVar13 + 0x50);
      fVar6 = pfVar14[1];
      fVar1 = pfVar14[2];
      fVar7 = pfVar14[3];
      fVar2 = pfVar14[4];
      fVar8 = pfVar14[5];
      fVar3 = pfVar14[6];
      fVar9 = pfVar14[7];
      fVar4 = pfVar14[8];
      fVar10 = pfVar14[9];
      fVar5 = pfVar14[10];
      fVar11 = pfVar14[0xb];
      uVar12 = 1;
      *param_2 = *pfVar14;
      param_2[1] = fVar6;
      param_2[2] = fVar1;
      param_2[3] = fVar7;
      param_2[4] = fVar2;
      param_2[5] = fVar8;
      param_2[6] = fVar3;
      param_2[7] = fVar9;
      param_2[8] = fVar4;
      param_2[9] = fVar10;
      param_2[10] = fVar5;
      param_2[0xb] = fVar11;
    }
  }
  return uVar12;
}
