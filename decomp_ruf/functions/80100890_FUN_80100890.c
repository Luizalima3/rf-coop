// ===== 80100890 FUN_80100890 =====

void FUN_80100890(undefined4 *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 local_20;
  undefined2 local_1e;
  undefined2 local_1c;
  undefined2 local_1a;
  
  iVar1 = (**(code **)(*(int *)*param_1 + 0x68))();
  local_20 = *(undefined2 *)(iVar1 + 0x18);
  local_1e = *(undefined2 *)(iVar1 + 0x1a);
  local_1c = *(undefined2 *)(iVar1 + 0x1c);
  local_1a = *(undefined2 *)(iVar1 + 0x1e);
  uVar2 = FUN_80100674(param_1,&local_20);
  *(char *)(param_3 + 0x24) = (char)((uint)uVar2 >> 0x18);
  *(char *)(param_3 + 0x25) = (char)((uint)uVar2 >> 0x10);
  *(char *)(param_3 + 0x26) = (char)((uint)uVar2 >> 8);
  *(char *)(param_3 + 0x27) = (char)uVar2;
  FUN_80100964(param_1,param_2,param_3);
  return;
}
