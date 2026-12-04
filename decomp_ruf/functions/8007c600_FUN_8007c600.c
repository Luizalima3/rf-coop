// ===== 8007c600 FUN_8007c600 =====

void FUN_8007c600(int param_1,int param_2,ushort *param_3)

{
  float fVar1;
  int iVar2;
  undefined *puVar3;
  int *piVar4;
  uint uVar5;
  double dVar6;
  
  dVar6 = DOUBLE_80572848;
  fVar1 = FLOAT_80572844;
  *(ushort **)(param_2 + 100) = param_3;
  *param_3 = *(byte *)(*(int *)(param_2 + 0x3c) + 0x62) & 0xf;
  *(float *)(param_3 + 4) =
       fVar1 * (float)((double)CONCAT44(0x43300000,
                                        (int)(uint)*(byte *)(*(int *)(param_2 + 0x3c) + 0x62) >> 4 ^
                                        0x80000000) - dVar6);
  puVar3 = FUN_8007c4f4((short *)param_3);
  *(undefined **)(param_2 + 0x58) = puVar3;
  fVar1 = FLOAT_80572840;
  param_3[2] = 0;
  *(float *)(param_3 + 10) = fVar1;
  *(float *)(param_3 + 8) = fVar1;
  *(float *)(param_3 + 6) = fVar1;
  param_3[1] = 0;
  param_3[3] = 0;
  if (*(int *)(*(int *)(param_2 + 0x3c) + 0x74) != 0) {
    piVar4 = FUN_8007c5c4(param_2);
    uVar5 = (uint)*(short *)(*(int *)(*(int *)(param_2 + 0x3c) + 0x74) + 4);
    if (((int)uVar5 < 0) || (*(uint *)(param_1 + 0x34) <= uVar5)) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(param_1 + 0x38) + *(int *)(param_1 + 0x3c) * uVar5;
    }
    *piVar4 = iVar2;
    dVar6 = (double)FUN_8007c568(iVar2,param_2);
    piVar4[1] = (int)(float)dVar6;
  }
  uVar5 = FUN_8007c424(param_1,param_2,(short *)param_3);
  if (uVar5 != 0) {
    param_3[2] = param_3[2] | 1;
  }
  uVar5 = FUN_8007c48c(param_1,param_2,(short *)param_3);
  if (uVar5 != 0) {
    param_3[2] = param_3[2] | 4;
  }
  return;
}
