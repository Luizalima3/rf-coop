// ===== 801eb340 FUN_801eb340 =====

void FUN_801eb340(int param_1,int param_2,int param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  
  fVar6 = FLOAT_80576410;
  fVar5 = FLOAT_805763a8;
  fVar4 = FLOAT_805763a4;
  fVar3 = FLOAT_80576360;
  fVar2 = FLOAT_80576348;
  if (param_3 == 2) {
    fVar1 = FLOAT_80576360;
  }
  else {
    fVar1 = FLOAT_80576348;
    if (param_3 < 2) {
      if ((param_3 != 0) && (-1 < param_3)) {
        fVar1 = FLOAT_80576410;
      }
    }
    else if (param_3 < 4) {
      fVar1 = FLOAT_805763a4;
    }
  }
  if (param_4 == 0) {
    iVar7 = param_1 + (uint)*(byte *)(param_1 + 0x159c) * 4;
    if ((((*(byte *)(iVar7 + 0x1578) < 5) && (*(byte *)(iVar7 + 0x1579) < 5)) &&
        (*(byte *)(iVar7 + 0x157a) < 5)) && (*(byte *)(iVar7 + 0x157b) < 5)) {
      fVar2 = FLOAT_805763a4 + fVar1;
      *(float *)(param_2 + 0x3c) = fVar1;
      *(float *)(param_2 + 0x40) = fVar3;
      *(float *)(param_2 + 0x44) = fVar2;
      *(float *)(param_2 + 0x48) = fVar6;
      return;
    }
    fVar2 = FLOAT_805763a4 + fVar1;
    *(float *)(param_2 + 0x3c) = fVar1;
    *(float *)(param_2 + 0x40) = fVar4;
    *(float *)(param_2 + 0x44) = fVar2;
    *(float *)(param_2 + 0x48) = fVar3;
    return;
  }
  if (-1 < param_4) {
    if (param_4 < 2) {
      fVar3 = FLOAT_805763a4 + fVar1;
      *(float *)(param_2 + 0x3c) = fVar1;
      *(float *)(param_2 + 0x40) = fVar2;
      *(float *)(param_2 + 0x44) = fVar3;
      *(float *)(param_2 + 0x48) = fVar4;
      return;
    }
    return;
  }
  if (param_4 < -1) {
    return;
  }
  fVar2 = FLOAT_805763a4 + fVar1;
  *(float *)(param_2 + 0x3c) = fVar1;
  *(float *)(param_2 + 0x40) = fVar6;
  *(float *)(param_2 + 0x44) = fVar2;
  *(float *)(param_2 + 0x48) = fVar5;
  return;
}
