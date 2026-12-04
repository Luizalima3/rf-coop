// ===== 80176300 FUN_80176300 =====

void FUN_80176300(int *param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  
  FUN_80175bbc(param_1,param_2);
  if (param_2 == 0) {
    if ((int *)param_1[0x53] != (int *)0x0) {
      FUN_80157e6c((int *)param_1[0x53]);
      param_1[0x53] = 0;
    }
  }
  else if ((param_1[0x49] != 0) && (param_1[0x53] == 0)) {
    puVar1 = (undefined4 *)(**(code **)(*param_1 + 0x28))(param_1);
    piVar2 = FUN_800d7768(0x11,puVar1,&DAT_804b15c0,(float *)&DAT_804890c8);
    param_1[0x53] = (int)piVar2;
  }
  return;
}
