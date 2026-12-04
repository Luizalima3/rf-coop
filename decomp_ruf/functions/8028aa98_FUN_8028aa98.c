// ===== 8028aa98 FUN_8028aa98 =====

int FUN_8028aa98(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  FUN_8028b7a8();
  if (param_2 == *param_1) {
    FUN_8028b784();
    iVar1 = FUN_8028a9f8(param_1);
  }
  else {
    puVar3 = (undefined4 *)(param_2 + -8);
    puVar2 = (undefined4 *)(*param_1 + -8);
    while (puVar2 != (undefined4 *)0x0) {
      if ((undefined4 *)*puVar2 == puVar3) {
        *puVar2 = *puVar3;
        if (param_2 == param_1[1]) {
          param_1[1] = (int)(puVar2 + 2);
        }
        *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + -1;
        *puVar3 = 0;
        *(undefined1 *)(param_2 + -2) = 1;
        FUN_8028b784();
        return param_2;
      }
      puVar2 = (undefined4 *)*puVar2;
    }
    FUN_8028b784();
    iVar1 = 0;
  }
  return iVar1;
}
