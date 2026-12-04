// ===== 8005c40c FUN_8005c40c =====

void FUN_8005c40c(int param_1,int param_2)

{
  int iVar1;
  undefined *puVar2;
  
  puVar2 = FUN_8007d150(*(undefined4 *)(&DAT_8046d8c8 + DAT_80471a18 * 0x4150));
  if (puVar2 == (undefined *)0x0) {
    iVar1 = 3;
  }
  else {
    iVar1 = *(int *)(puVar2 + 4);
  }
  if (iVar1 == 1) {
    DAT_805710ec = 0;
    FUN_8003d790(0);
    *(undefined4 *)(param_1 + 700) = 0;
    *(undefined4 *)(param_1 + 0xbc) = 0;
    *(undefined4 *)(param_1 + 0x2e8) = 0;
    if (param_2 == 0x3f) {
      DAT_805710e8 = 1;
      FUN_8004e22c(1);
    }
    else {
      DAT_805710e8 = 0;
      FUN_8004e22c(0);
    }
  }
  else if (iVar1 < 1) {
    if (-1 < iVar1) {
      DAT_805710ec = 1;
      FUN_8003d790(1);
      *(undefined4 *)(param_1 + 700) = 1;
      *(undefined4 *)(param_1 + 0xbc) = 1;
      *(undefined4 *)(param_1 + 0x2e8) = 0;
      DAT_805710e8 = 1;
      FUN_8004e22c(1);
    }
  }
  else if (iVar1 < 3) {
    DAT_805710ec = 1;
    FUN_8003d790(1);
    DAT_805710e8 = 1;
    FUN_8004e22c(1);
    if (param_2 - 0x36U < 2) {
      *(undefined4 *)(param_1 + 700) = 0;
    }
    else {
      *(undefined4 *)(param_1 + 700) = 1;
    }
    *(undefined4 *)(param_1 + 0xbc) = 1;
    *(undefined4 *)(param_1 + 0x2e8) = 0;
  }
  return;
}
