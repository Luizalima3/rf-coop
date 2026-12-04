// ===== 8006a190 FUN_8006a190 =====

/* WARNING: Removing unreachable block (ram,0x8006a400) */
/* WARNING: Removing unreachable block (ram,0x8006a1a0) */

void FUN_8006a190(undefined4 param_1,undefined4 param_2,int param_3,float *param_4,int param_5)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined *puVar7;
  int iVar8;
  undefined8 uVar9;
  double dVar10;
  double dVar11;
  double in_f4;
  undefined8 in_f5;
  undefined8 in_f6;
  undefined8 in_f7;
  undefined8 in_f8;
  double dVar12;
  undefined8 uVar13;
  
  uVar13 = FUN_80255a0c();
  iVar5 = (int)((ulonglong)uVar13 >> 0x20);
  puVar7 = &DAT_80471ed0;
  iVar8 = 10;
  do {
    iVar6 = *(int *)(puVar7 + 0xbf8);
    if (iVar6 != 0) {
      bVar1 = false;
      if ((((*(float *)(iVar6 + 0x18) <= *param_4) && (*param_4 <= *(float *)(iVar6 + 0x24))) &&
          (*(float *)(iVar6 + 0x20) <= param_4[2])) && (param_4[2] <= *(float *)(iVar6 + 0x2c))) {
        bVar1 = true;
      }
      if (bVar1) break;
    }
    iVar6 = *(int *)(puVar7 + 0xbfc);
    if (iVar6 != 0) {
      bVar1 = false;
      if (((*(float *)(iVar6 + 0x18) <= *param_4) && (*param_4 <= *(float *)(iVar6 + 0x24))) &&
         ((*(float *)(iVar6 + 0x20) <= param_4[2] && (param_4[2] <= *(float *)(iVar6 + 0x2c))))) {
        bVar1 = true;
      }
      if (bVar1) break;
    }
    puVar7 = puVar7 + 8;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  if (*(int *)(iVar5 + 0x290) == 1) {
    fVar2 = *(float *)(iVar5 + 0x9ac) - FLOAT_80572690;
    fVar3 = FLOAT_8057268c;
    if (FLOAT_8057268c <= fVar2) {
      fVar3 = fVar2;
    }
    *(float *)(iVar5 + 0x9ac) = fVar3;
  }
  else {
    fVar2 = FLOAT_80572688 + *(float *)(iVar5 + 0x9ac);
    fVar3 = FLOAT_805725e0;
    if (fVar2 <= FLOAT_805725e0) {
      fVar3 = fVar2;
    }
    *(float *)(iVar5 + 0x9ac) = fVar3;
  }
  uVar4 = DAT_803d27a8;
  fVar3 = DAT_803d27a4;
  fVar2 = DAT_803d27a0;
  dVar12 = (double)DAT_803d27ac;
  dVar11 = (double)DAT_803d27a0;
  dVar10 = (double)DAT_803d27a4;
  DAT_803d27ac = (float)*(undefined4 *)(iVar5 + 0x9ac);
  uVar9 = FUN_8004a4fc(&DAT_803d27a0);
  if (param_5 == 0) {
    FUN_8006a8d8(iVar5,param_4,(int)uVar13,param_3,0);
  }
  else {
    FUN_8006a420(uVar9,dVar10,dVar11,in_f4,in_f5,in_f6,in_f7,in_f8,iVar5,param_4,(int)uVar13,param_3
                 ,0);
  }
  DAT_803d27ac = (float)dVar12;
  DAT_803d27a0 = fVar2;
  DAT_803d27a4 = fVar3;
  DAT_803d27a8 = uVar4;
  FUN_8004a4fc(&DAT_803d27a0);
  FUN_80255a58();
  return;
}
