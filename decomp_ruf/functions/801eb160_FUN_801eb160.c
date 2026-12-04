// ===== 801eb160 FUN_801eb160 =====

void FUN_801eb160(int param_1)

{
  float fVar1;
  double dVar2;
  double dVar3;
  byte bVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  
  dVar7 = DOUBLE_80576438;
  dVar6 = DOUBLE_80576400;
  dVar5 = DOUBLE_805763e8;
  fVar1 = FLOAT_80576348;
  uVar10 = (uint)*(byte *)(param_1 + 0x159c);
  if (uVar10 < 9) {
    iVar9 = param_1 + uVar10 * 4;
    uVar11 = (uint)*(byte *)(iVar9 + 0x1578) + (uint)*(byte *)(iVar9 + 0x1579) +
             (uint)*(byte *)(iVar9 + 0x157a) + (uint)*(byte *)(iVar9 + 0x157b);
    if (uVar11 == 0) {
      *(float *)(param_1 + 0x1300) = FLOAT_80576348;
      *(float *)(param_1 + 0x1304) = fVar1;
      *(float *)(param_1 + 0x1394) = fVar1;
      *(float *)(param_1 + 0x1398) = fVar1;
      *(float *)(param_1 + 0x1428) = fVar1;
      *(float *)(param_1 + 0x142c) = fVar1;
      *(float *)(param_1 + 0x14bc) = fVar1;
      *(float *)(param_1 + 0x14c0) = fVar1;
    }
    else {
      uVar11 = uVar11 ^ 0x80000000;
      iVar8 = param_1 + uVar10 * 4;
      dVar2 = (double)CONCAT44(0x43300000,(uint)*(byte *)(iVar9 + 0x1578)) - DOUBLE_80576400;
      dVar3 = (double)CONCAT44(0x43300000,uVar11) - DOUBLE_805763e8;
      *(float *)(param_1 + 0x1300) = FLOAT_80576348;
      fVar1 = (float)(dVar7 * (double)((float)dVar2 / (float)dVar3));
      *(float *)(param_1 + 0x1304) = fVar1;
      bVar4 = *(byte *)(iVar8 + 0x1579);
      *(float *)(param_1 + 0x1394) = fVar1;
      fVar1 = fVar1 + (float)(dVar7 * (double)((float)((double)CONCAT44(0x43300000,(uint)bVar4) -
                                                      dVar6) /
                                              (float)((double)CONCAT44(0x43300000,uVar11) - dVar5)))
      ;
      *(float *)(param_1 + 0x1398) = fVar1;
      bVar4 = *(byte *)(iVar8 + 0x157a);
      *(float *)(param_1 + 0x1428) = fVar1;
      fVar1 = (float)(dVar7 * (double)((float)((double)CONCAT44(0x43300000,(uint)bVar4) - dVar6) /
                                      (float)((double)CONCAT44(0x43300000,uVar11) - dVar5))) + fVar1
      ;
      *(float *)(param_1 + 0x142c) = fVar1;
      bVar4 = *(byte *)(iVar8 + 0x157b);
      *(float *)(param_1 + 0x14bc) = fVar1;
      *(float *)(param_1 + 0x14c0) =
           (float)(dVar7 * (double)((float)((double)CONCAT44(0x43300000,(uint)bVar4) - dVar6) /
                                   (float)((double)CONCAT44(0x43300000,uVar11) - dVar5))) + fVar1;
    }
  }
  return;
}
