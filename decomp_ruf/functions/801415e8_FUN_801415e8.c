// ===== 801415e8 FUN_801415e8 =====

undefined4 FUN_801415e8(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = FUN_80097da4();
  iVar3 = FUN_800abc3c(*(int *)(iVar3 + 0x4c));
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    iVar3 = *(int *)(param_2 + 0x70);
    if (*(int *)(iVar3 + 0x48) == 0) {
      FUN_80141570(param_1);
      uVar4 = 0;
    }
    else {
      fVar1 = *(float *)(param_1 + 0x10c);
      fVar2 = *(float *)(iVar3 + 0x54);
      if (FLOAT_80574454 <= fVar1) {
        if (fVar1 == fVar2) {
          if (*(float *)(iVar3 + 0x58) <= FLOAT_80574454) {
            if (fVar2 <= FLOAT_80574454) {
              *(float *)(param_1 + 0x10c) = fVar1 - FLOAT_80574458;
              FUN_80141570(param_1);
              return 0;
            }
          }
          else if (*(float *)(*(int *)(iVar3 + 0x48) + 0x18) <= fVar2) {
            FUN_80141570(param_1);
            return 0;
          }
          uVar4 = 1;
        }
        else {
          *(float *)(param_1 + 0x10c) = fVar2;
          uVar4 = 1;
        }
      }
      else {
        *(float *)(param_1 + 0x10c) = fVar2;
        uVar4 = 1;
      }
    }
  }
  return uVar4;
}
