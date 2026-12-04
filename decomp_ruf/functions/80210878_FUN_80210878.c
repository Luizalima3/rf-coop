// ===== 80210878 FUN_80210878 =====

void FUN_80210878(int *param_1,int param_2)

{
  if (param_1[0x120] != param_2) {
    FUN_80004338((uint)(param_1 + 0x10f),param_1[0x103] + param_2 * 0x2c,0x2c);
    if (param_1[0x120] == -1) {
      FUN_80004338((uint)(param_1 + 0x104),param_1[0x103] + param_2 * 0x2c,0x2c);
    }
    param_1[0x120] = param_2;
  }
  (**(code **)(*param_1 + 0x54))
            ((double)FLOAT_80576880,param_1,*(undefined4 *)(param_1[0x103] + param_2 * 0x2c),1,1);
  return;
}
