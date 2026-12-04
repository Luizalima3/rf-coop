// ===== 800611a4 FUN_800611a4 =====

void FUN_800611a4(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  bool bVar4;
  double dVar5;
  
  iVar3 = FUN_80059e38();
  if (iVar3 != 0) {
    FUN_8005250c(param_1 + 0xf8);
    FUN_8005250c(param_1 + 0xc);
    FUN_8005250c(param_1 + 0x80);
    fVar2 = FLOAT_80572540;
    fVar1 = FLOAT_8057252c;
    iVar3 = *(int *)(param_1 + 0x174);
    if (iVar3 == 1) {
      fVar1 = *(float *)(param_1 + 0x16c) - FLOAT_80572528;
      fVar2 = *(float *)(param_1 + 0x170) + FLOAT_80572528;
      bVar4 = fVar1 < FLOAT_8057252c;
      *(float *)(param_1 + 0x16c) = fVar1;
      *(float *)(param_1 + 0x170) = fVar2;
      fVar1 = FLOAT_80572540;
      if (bVar4) {
        *(int *)(param_1 + 0x17c) = *(int *)(param_1 + 0x17c) + 1;
        *(float *)(param_1 + 0x16c) = fVar1;
        if (*(int *)(param_1 + 0x178) == 0) {
          *(undefined4 *)(param_1 + 0x178) = 1;
          *(undefined4 *)(param_1 + 0x34) = 0;
          *(undefined4 *)(param_1 + 0xa8) = 1;
        }
        else {
          *(undefined4 *)(param_1 + 0x178) = 0;
          *(undefined4 *)(param_1 + 0x34) = 1;
          *(undefined4 *)(param_1 + 0xa8) = 0;
        }
      }
      if (3 < *(uint *)(param_1 + 0x17c)) {
        dVar5 = (double)FLOAT_8057253c;
        *(undefined4 *)(param_1 + 0x174) = 2;
        FUN_800523b0(dVar5,1,6);
        DAT_805710d8 = 0;
      }
      iVar3 = FUN_80061340();
      if ((iVar3 != 0) && (FLOAT_80572544 < *(float *)(param_1 + 0x170))) {
        dVar5 = (double)FLOAT_8057253c;
        *(undefined4 *)(param_1 + 0x174) = 2;
        FUN_800523b0(dVar5,1,8);
      }
    }
    else if (iVar3 < 1) {
      if ((-1 < iVar3) && (DAT_805706d0 == 7)) {
        *(undefined4 *)(param_1 + 0x174) = 1;
        *(float *)(param_1 + 0x16c) = fVar2;
        *(float *)(param_1 + 0x170) = fVar1;
      }
    }
    else if ((iVar3 < 3) && (DAT_805706d0 == 7)) {
      *(undefined4 *)(param_1 + 0x174) = 3;
      *(undefined4 *)(param_1 + 0x34) = 0;
      *(undefined4 *)(param_1 + 0xa8) = 0;
      *(undefined4 *)(param_1 + 0x120) = 0;
    }
  }
  return;
}
