// ===== 801a5bcc FUN_801a5bcc =====

void FUN_801a5bcc(int param_1,int param_2)

{
  float fVar1;
  
  if (param_2 == 0) {
    FUN_800a94c0((double)FLOAT_80575934,param_1,0x10,0);
    *(undefined4 *)(param_1 + 0xf40) = 0;
  }
  else if ((param_2 == 1) && (0 < *(int *)(param_1 + 0xd00))) {
    *(undefined4 *)(param_1 + 0x2b0) = 1;
    fVar1 = FLOAT_8057586c;
    if (*(int *)(param_1 + 0xdf8) == 1) {
      *(undefined4 *)(param_1 + 0xdf8) = 2;
      *(undefined4 *)(param_1 + 0x260) = 0xf;
      *(undefined4 *)(param_1 + 0xce4) = 1;
      *(float *)(param_1 + 0xce0) = fVar1;
    }
  }
  return;
}
