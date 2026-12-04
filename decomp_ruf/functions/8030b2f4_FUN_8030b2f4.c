// ===== 8030b2f4 FUN_8030b2f4 =====

bool FUN_8030b2f4(int param_1,int param_2,int param_3,int param_4)

{
  undefined *puVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 0x31d) != '\0') {
    *(undefined1 *)(param_1 + 0x31c) = 1;
    puVar1 = FUN_8030abd4();
    FUN_8030b20c((int)puVar1);
    FUN_8022fa78(param_1,(undefined4 *)0x0);
    *(undefined1 *)(param_1 + 0x31d) = 0;
  }
  iVar2 = FUN_8022f550(param_1,FUN_8030b3c8,param_1,param_3 + param_4,param_4,param_2,0);
  if (iVar2 != 0) {
    *(int *)(param_1 + 0x318) = param_3;
    *(undefined1 *)(param_1 + 0x31c) = 0;
    *(undefined1 *)(param_1 + 0x31d) = 1;
    FUN_8022fbb8(param_1);
  }
  return iVar2 != 0;
}
