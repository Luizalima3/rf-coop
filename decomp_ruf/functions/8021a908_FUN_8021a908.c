// ===== 8021a908 FUN_8021a908 =====

void FUN_8021a908(undefined4 param_1,undefined4 param_2,int param_3)

{
  double dVar1;
  float fVar2;
  short sVar3;
  float fVar4;
  double dVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined8 uVar12;
  
  uVar12 = FUN_80255a0c();
  fVar2 = FLOAT_805769dc;
  pfVar6 = (float *)((ulonglong)uVar12 >> 0x20);
  iVar9 = (int)uVar12;
  iVar11 = iVar9 + param_3 * 4;
  iVar10 = *(int *)(iVar11 + 0x58);
  if ((iVar10 != 0) && (iVar11 = *(int *)(iVar11 + 0x14), iVar11 != -1)) {
    iVar10 = iVar10 + iVar11 * 8;
    iVar11 = (int)*(short *)(iVar10 + 0x14);
    if (iVar11 != -1) {
      iVar7 = FUN_80218678(iVar9);
      iVar7 = *(int *)(iVar7 + 0x3e4) + iVar11 * 0x10;
      iVar11 = (int)*(char *)(iVar7 + 0xf);
      if ((iVar11 != -1) && (iVar10 = (int)*(short *)(iVar10 + 0x12), iVar10 != -1)) {
        iVar8 = FUN_80218678(iVar9);
        iVar10 = iVar10 * 4;
        if (iVar11 < **(int **)(iVar8 + iVar10 + 0x290)) {
          iVar9 = FUN_80218678(iVar9);
          fVar4 = FLOAT_805769dc;
          iVar9 = *(int *)(iVar9 + iVar10 + 0x290) + iVar11 * 0x14;
          fVar2 = *(float *)(iVar9 + 0xc);
          *pfVar6 = *(float *)(iVar9 + 4);
          pfVar6[1] = fVar4;
          pfVar6[2] = fVar2;
          goto LAB_8021aa38;
        }
      }
      dVar5 = DOUBLE_80576a00;
      sVar3 = *(short *)(iVar7 + 4);
      dVar1 = (double)CONCAT44(0x43300000,(int)*(short *)(iVar7 + 6) ^ 0x80000000) - DOUBLE_80576a00
      ;
      pfVar6[1] = FLOAT_805769dc;
      pfVar6[2] = (float)dVar1;
      *pfVar6 = (float)((double)CONCAT44(0x43300000,(int)sVar3 ^ 0x80000000) - dVar5);
      goto LAB_8021aa38;
    }
  }
  *pfVar6 = FLOAT_805769dc;
  pfVar6[1] = fVar2;
  pfVar6[2] = fVar2;
LAB_8021aa38:
  FUN_80255a58();
  return;
}
