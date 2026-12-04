// ===== 80269240 FUN_80269240 =====

undefined4 FUN_80269240(int param_1,int param_2)

{
  if (param_2 == 0) {
    DAT_8038f468 = 0;
    DAT_8038f464 = 1;
    DAT_805029b0 = DAT_805029b0 | 0x400;
    DAT_8038f46c = param_1 + -1;
    DAT_805027ac = 0;
    return 0;
  }
  return 0x703;
}
