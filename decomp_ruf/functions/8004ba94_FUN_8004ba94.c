// ===== 8004ba94 FUN_8004ba94 =====

void FUN_8004ba94(int *param_1)

{
  short sVar1;
  
  if (param_1 != (int *)0x0) {
    if (0 < *(short *)(param_1 + 9)) {
      sVar1 = *(short *)(param_1 + 9) + -1;
      *(short *)(param_1 + 9) = sVar1;
      if (sVar1 < 1) {
        if ((*(ushort *)((int)param_1 + 0x26) & 1) == 0) {
          FUN_8004ba74(*param_1);
        }
        if (param_1[10] == 0) {
          DAT_803c62d0 = param_1[0xb];
        }
        else {
          *(int *)(param_1[10] + 0x2c) = param_1[0xb];
        }
        if (param_1[0xb] == 0) {
          DAT_803c62d4 = param_1[10];
        }
        else {
          *(int *)(param_1[0xb] + 0x28) = param_1[10];
        }
        FUN_8003b3a4(DAT_803c62c8,(int)param_1);
        DAT_803c62e4 = DAT_803c62e4 + -1;
      }
    }
  }
  return;
}
