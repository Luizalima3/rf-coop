// ===== 8006d64c FUN_8006d64c =====

void FUN_8006d64c(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined2 uVar1;
  
  FUN_8006d6bc(param_1);
  *(undefined4 *)(param_1 + 0x1610) = param_2;
  uVar1 = FUN_80082068(param_2,param_3,(ushort *)(param_1 + 0x1614),(undefined2 *)(param_1 + 0x1616)
                       ,param_4);
  *(undefined2 *)(param_1 + 0x1618) = uVar1;
  return;
}
