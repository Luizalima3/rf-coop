// ===== 8004e86c FUN_8004e86c =====

void FUN_8004e86c(char *param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 0x14);
  FUN_8004b72c(param_2,param_3,(uint)*(ushort *)(puVar1 + 2),(uint)*(ushort *)((int)puVar1 + 10),0,
               *puVar1);
  FUN_8004b7a0(param_1,(char *)0x0,param_2,0);
  FUN_80252494((uint *)(param_1 + 0x20),0,0);
  FUN_802524b0((uint *)(param_1 + 0x20),1,1);
  FUN_80252904();
  return;
}
