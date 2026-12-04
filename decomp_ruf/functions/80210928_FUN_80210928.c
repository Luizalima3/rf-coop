// ===== 80210928 FUN_80210928 =====

void FUN_80210928(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  double dVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  dVar7 = DOUBLE_80576888;
  fVar6 = FLOAT_80576884;
  fVar5 = *(float *)(param_1 + 0x424) + *(float *)(param_1 + 0x1214);
  fVar4 = FLOAT_80576884 + *(float *)(param_1 + 0x428);
  iVar1 = (int)(FLOAT_80576884 + *(float *)(param_1 + 0x420));
  iVar2 = (int)(FLOAT_80576884 + fVar5);
  *(float *)(param_1 + 0x424) = fVar5;
  iVar3 = (int)fVar4;
  iVar9 = iVar1 / 0x168 + (iVar1 >> 0x1f);
  iVar10 = iVar2 / 0x168 + (iVar2 >> 0x1f);
  iVar8 = iVar3 / 0x168 + (iVar3 >> 0x1f);
  *(float *)(param_1 + 0x424) =
       (float)((double)CONCAT44(0x43300000,iVar2 + (iVar10 - (iVar10 >> 0x1f)) * -0x168 ^ 0x80000000
                               ) - dVar7) - fVar6;
  *(float *)(param_1 + 0x420) =
       (float)((double)CONCAT44(0x43300000,iVar1 + (iVar9 - (iVar9 >> 0x1f)) * -0x168 ^ 0x80000000)
              - dVar7) - fVar6;
  *(float *)(param_1 + 0x428) =
       (float)((double)CONCAT44(0x43300000,iVar3 + (iVar8 - (iVar8 >> 0x1f)) * -0x168 ^ 0x80000000)
              - dVar7) - fVar6;
  FUN_802110ac(param_1,param_1 + 0x414,(float *)(param_1 + 0x440),(float *)(param_1 + 0x468),
               (float *)(param_1 + 0x46c),0);
  if (FLOAT_80576880 == *(float *)(param_1 + 0x1214)) {
    FUN_802110ac(param_1,param_1 + 0x420,(float *)(param_1 + 0x44c),(float *)(param_1 + 0x470),
                 (float *)(param_1 + 0x474),1);
  }
  FUN_802110ac(param_1,param_1 + 0x42c,(float *)(param_1 + 0x458),(float *)(param_1 + 0x478),
               (float *)(param_1 + 0x47c),0);
  FUN_80210af8(param_1,(float *)(param_1 + 0x414));
  FUN_80210be4(param_1,(float *)(param_1 + 0x420));
  FUN_80210c24(param_1,(float *)(param_1 + 0x42c));
  return;
}
