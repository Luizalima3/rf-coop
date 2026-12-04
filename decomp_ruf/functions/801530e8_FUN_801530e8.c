// ===== 801530e8 FUN_801530e8 =====

void FUN_801530e8(int param_1)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  float local_18;
  float local_14;
  float local_10;
  
  if (*(int *)(param_1 + 0x140) == 0) {
    local_18 = FLOAT_8057483c;
    pcVar3 = s_MS28_RARM_8033a57a;
    local_14 = FLOAT_8057483c;
    local_10 = FLOAT_8057483c;
    if (*(int *)(param_1 + 8) == 0x14) {
      pcVar3 = s_MS28_LARM_8033a570;
    }
    FUN_80070170(param_1 + 0xf8,*(int *)(param_1 + 0x38),pcVar3,&local_18);
    *(undefined4 *)(param_1 + 0x118) = *(undefined4 *)(param_1 + 0x1e8);
    FUN_8006ff58(param_1 + 0xf8);
    if (*(int **)(param_1 + 4) != (int *)0x0) {
      iVar2 = (**(code **)(**(int **)(param_1 + 4) + 0x140))();
      uVar1 = 0xd;
      if (iVar2 != 0) {
        uVar1 = 10;
      }
      *(uint *)(param_1 + 0x128) = uVar1 | 0x22080;
    }
  }
  return;
}
