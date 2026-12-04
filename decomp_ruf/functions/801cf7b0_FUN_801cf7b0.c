// ===== 801cf7b0 FUN_801cf7b0 =====

void FUN_801cf7b0(int param_1,int param_2)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  
  fVar1 = FLOAT_80575e98;
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0xce4) = 2;
  }
  else {
    *(undefined4 *)(param_1 + 0xce4) = 1;
    *(float *)(param_1 + 0xce0) = fVar1;
  }
  iVar3 = 9;
  if (param_2 == 0) {
    iVar3 = 10;
  }
  FUN_801ce348(param_1,0,iVar3,0);
  FUN_801ce348(param_1,1,iVar3,0);
  iVar3 = 6;
  if (param_2 == 0) {
    iVar3 = 7;
  }
  uVar2 = 2;
  do {
    FUN_801ce368(param_1,uVar2,iVar3,0);
    uVar2 = uVar2 + 1;
  } while (uVar2 < 10);
  return;
}
