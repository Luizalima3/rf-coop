// ===== 800ca2c4 FUN_800ca2c4 =====

void FUN_800ca2c4(int *param_1,int param_2)

{
  if (param_1[0x50] != 0) {
    if (param_2 == 0) {
      (**(code **)(*param_1 + 0x58))(param_1,1);
      *(uint *)(param_1[0x50] + 0x30) = *(uint *)(param_1[0x50] + 0x30) & 0xfffffffe;
      *(uint *)(param_1[0x50] + 0x30) = *(uint *)(param_1[0x50] + 0x30) & 0xfffffffd;
      param_1[0x4f] = 1;
    }
    else {
      (**(code **)(*param_1 + 0x58))(param_1,0);
      *(uint *)(param_1[0x50] + 0x30) = *(uint *)(param_1[0x50] + 0x30) | 1;
      *(uint *)(param_1[0x50] + 0x30) = *(uint *)(param_1[0x50] + 0x30) | 2;
      param_1[0x4f] = 0;
    }
  }
  return;
}
