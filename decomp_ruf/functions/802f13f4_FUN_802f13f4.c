// ===== 802f13f4 FUN_802f13f4 =====

/* WARNING: Removing unreachable block (ram,0x802f1444) */

void FUN_802f13f4(int param_1,int param_2,int param_3)

{
  float fVar1;
  int iVar2;
  int iVar3;
  
  if (param_3 == 0) {
    FUN_802f1550();
    fVar1 = FLOAT_80577538;
    iVar3 = param_1 + param_2 * 0x10;
    if (*(int *)(iVar3 + 0x60) < *(int *)(iVar3 + 0x5c)) {
      iVar2 = param_1 + param_2 * 0x10;
      *(float *)(iVar2 + 0x54) =
           *(float *)(iVar3 + 0x54) +
           ((float)((double)(CONCAT44(0x43300000,*(int *)(iVar3 + 0x60)) ^ 0x80000000) -
                   DOUBLE_80577540) * (*(float *)(iVar3 + 0x58) - *(float *)(iVar3 + 0x54))) /
           (float)((double)(CONCAT44(0x43300000,*(int *)(iVar3 + 0x5c)) ^ 0x80000000) -
                  DOUBLE_80577540);
      *(float *)(iVar2 + 0x58) = fVar1;
      *(undefined4 *)(iVar2 + 0x5c) = 0;
      *(undefined4 *)(iVar2 + 0x60) = 0;
    }
  }
  else {
    iVar3 = param_1 + param_2 * 0x10;
    if ((int)*(uint *)(iVar3 + 0x60) < (int)*(uint *)(iVar3 + 0x5c)) {
      fVar1 = *(float *)(iVar3 + 0x54) +
              ((float)((double)CONCAT44(0x43300000,*(uint *)(iVar3 + 0x60) ^ 0x80000000) -
                      DOUBLE_80577540) * (*(float *)(iVar3 + 0x58) - *(float *)(iVar3 + 0x54))) /
              (float)((double)CONCAT44(0x43300000,*(uint *)(iVar3 + 0x5c) ^ 0x80000000) -
                     DOUBLE_80577540);
    }
    else {
      fVar1 = *(float *)(iVar3 + 0x58);
    }
    iVar3 = param_1 + param_2 * 0x10;
    *(float *)(iVar3 + 0x54) = fVar1;
    *(float *)(iVar3 + 0x58) = FLOAT_80577538;
    *(int *)(iVar3 + 0x5c) = (param_3 + 2) / 3;
    *(undefined4 *)(iVar3 + 0x60) = 0;
  }
  return;
}
