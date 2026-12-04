// ===== 801a5e44 FUN_801a5e44 =====

void FUN_801a5e44(int param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_800a94c0((double)FLOAT_80575934,param_1,0xf,0);
    *(undefined4 *)(param_1 + 0xf40) = 0;
    *(undefined4 *)(param_1 + 0x17c) = *(undefined4 *)(param_1 + 0xd0c);
    *(undefined4 *)(param_1 + 0x180) = *(undefined4 *)(param_1 + 0xd10);
    *(undefined4 *)(param_1 + 0x184) = *(undefined4 *)(param_1 + 0xd14);
  }
  else if ((param_2 == 1) && (0 < *(int *)(param_1 + 0xd00))) {
    *(undefined4 *)(param_1 + 0x2b0) = 1;
  }
  return;
}
