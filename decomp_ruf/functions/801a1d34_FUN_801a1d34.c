// ===== 801a1d34 FUN_801a1d34 =====

void FUN_801a1d34(int param_1)

{
  if (*(int *)(param_1 + 0x260) < 0) {
    switch(*(undefined4 *)(param_1 + 0x2b8)) {
    case 1:
      FUN_801a1f20(param_1);
      break;
    case 2:
      FUN_801a1f28(param_1);
      break;
    case 3:
      FUN_801a1fac(param_1);
      break;
    case 4:
      FUN_801a2088(param_1);
      break;
    case 5:
      FUN_801a212c(param_1);
      break;
    case 6:
      FUN_801a2204(param_1);
      break;
    case 7:
      FUN_801a2288(param_1);
    }
    FUN_80255850((int *)(param_1 + 0xdc4));
  }
  else {
    FUN_801a1e2c(param_1,*(int *)(param_1 + 0x260));
    *(undefined4 *)(param_1 + 0x260) = 0xffffffff;
  }
  return;
}
