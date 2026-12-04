// ===== 80133584 FUN_80133584 =====

void FUN_80133584(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 local_28;
  undefined1 local_26;
  undefined1 local_25;
  
  iVar1 = FUN_800fe848(*(int *)(*(int *)(param_9 + 0x1c) + 0x450),s_bg_out_8033a2ea,(char *)0x0);
  *(int *)(param_9 + 0x20) = iVar1;
  FUN_800ff574(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  iVar1 = *(int *)(*(int *)(param_9 + 0x1c) + 0x454);
  iVar3 = 0;
  local_28 = 0x2e8;
  local_26 = 1;
  local_25 = 1;
  for (iVar2 = 0; iVar2 < *(int *)(iVar1 + 0xc); iVar2 = iVar2 + 1) {
    FUN_80004338((int)&DAT_80499240 + iVar3,(uint)&local_28,4);
    iVar3 = iVar3 + 4;
  }
  iVar4 = 0;
  iVar3 = 0;
  for (iVar2 = 0; iVar2 < *(int *)(iVar1 + 0xc); iVar2 = iVar2 + 1) {
    FUN_80004338((int)&DAT_80499240 + iVar4,*(int *)(*(int *)(iVar1 + 0x2c) + iVar3) + 0xbc,4);
    iVar3 = iVar3 + 4;
    iVar4 = iVar4 + 4;
  }
  iVar2 = 0;
  iVar3 = 0;
  iVar1 = *(int *)(*(int *)(param_9 + 0x1c) + 0x458);
  do {
    FUN_80082354((ushort *)(*(int *)(*(int *)(iVar1 + 0x2c) + iVar3) + 0xbc));
    iVar2 = iVar2 + 1;
    iVar3 = iVar3 + 4;
  } while (iVar2 < 6);
  return;
}
