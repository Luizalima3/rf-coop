// ===== 802f4268 FUN_802f4268 =====

void FUN_802f4268(int *param_1,int param_2)

{
  int iVar1;
  
  FUN_8022c2b0();
  iVar1 = *param_1;
  if (iVar1 == 0) {
    FUN_8022c2d8();
  }
  else {
    if (param_2 == 2) {
      *(undefined2 *)(iVar1 + 0x30) = 0;
      *(undefined2 *)(*param_1 + 0x32) = 0;
    }
    else if (param_2 < 2) {
      if (param_2 == 0) {
        *(undefined2 *)(iVar1 + 0x30) = 2;
      }
      else if (-1 < param_2) {
        *(undefined2 *)(iVar1 + 0x30) = 1;
      }
    }
    else if (param_2 == 4) {
      *(undefined2 *)(iVar1 + 0x30) = 0;
      *(undefined2 *)(*param_1 + 0x32) = 2;
    }
    else if (param_2 < 4) {
      *(undefined2 *)(iVar1 + 0x30) = 0;
      *(undefined2 *)(*param_1 + 0x32) = 1;
    }
    param_1[1] = param_1[1] | 1;
    FUN_8022c2d8();
  }
  return;
}
