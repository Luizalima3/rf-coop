// ===== 8008fa20 FUN_8008fa20 =====

void FUN_8008fa20(int param_1)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  float *pfVar4;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  undefined4 local_18;
  float local_14;
  
  if (*(int *)(param_1 + 0x90) == 0) {
    local_18 = *(undefined4 *)(param_1 + 0x10);
    local_1c = -(FLOAT_80572990 * FLOAT_805729a4 - *(float *)(param_1 + 0xc));
    local_14 = -(FLOAT_80572990 * FLOAT_805729a4 - *(float *)(param_1 + 0x14));
    local_28 = FLOAT_80572990 * FLOAT_805729a4 + *(float *)(param_1 + 0xc);
    local_24 = FLOAT_80572990 * FLOAT_805729a4 + *(float *)(param_1 + 0x10);
    local_20 = FLOAT_80572990 * FLOAT_805729a4 + *(float *)(param_1 + 0x14);
    piVar3 = (int *)FUN_800545e4();
    if (piVar3[4] == 0) {
      if (piVar3[8] == 0) {
        pfVar4 = (float *)FUN_80040cd8(*piVar3,0x74,piVar3[3],piVar3 + 6);
      }
      else {
        pfVar4 = (float *)FUN_80094e80((int)(piVar3 + 9),0x20,0x74);
      }
    }
    else {
      pfVar4 = (float *)FUN_80040db8(*piVar3,0x74,piVar3[3],piVar3 + 6);
    }
    fVar2 = FLOAT_8057296c;
    fVar1 = FLOAT_80572968;
    if (pfVar4 != (float *)0x0) {
      pfVar4[2] = FLOAT_8057296c;
      pfVar4[1] = fVar2;
      *pfVar4 = fVar2;
      pfVar4[5] = fVar2;
      pfVar4[4] = fVar2;
      pfVar4[3] = fVar2;
      pfVar4[0xc] = fVar1;
      pfVar4[0x10] = fVar2;
      pfVar4[0x14] = fVar2;
      pfVar4[0xd] = fVar2;
      pfVar4[0x11] = fVar1;
      pfVar4[0x15] = fVar2;
      pfVar4[0xe] = fVar2;
      pfVar4[0x12] = fVar2;
      pfVar4[0x16] = fVar1;
      pfVar4[0xf] = fVar2;
      pfVar4[0x13] = fVar2;
      pfVar4[0x17] = fVar2;
      pfVar4[0x1a] = fVar2;
      pfVar4[0x19] = fVar2;
      pfVar4[0x18] = fVar2;
      pfVar4[0x1b] = 0.0;
      pfVar4[6] = 0.0;
      pfVar4[9] = 0.0;
      pfVar4[7] = 8.96831e-44;
      pfVar4[8] = 2.8026e-45;
      *(undefined2 *)(pfVar4 + 0x1c) = 0xffff;
      pfVar4[10] = fVar2;
    }
    *(float **)(param_1 + 0x90) = pfVar4;
    FUN_800ca4dc((double)FLOAT_8057296c,pfVar4,(float *)(param_1 + 0xc),&local_1c,&local_28);
    FUN_800cb55c(*(int *)(param_1 + 0x90));
    *(undefined4 *)(*(int *)(param_1 + 0x90) + 0x18) = 1;
    *(undefined4 *)(*(int *)(param_1 + 0x90) + 0x20) = 0;
  }
  return;
}
