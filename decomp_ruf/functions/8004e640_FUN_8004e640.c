// ===== 8004e640 FUN_8004e640 =====

void FUN_8004e640(int param_1,uint param_2,uint param_3)

{
  ushort uVar1;
  ushort uVar2;
  uint *puVar3;
  uint uVar4;
  
  puVar3 = *(uint **)(param_1 + 0x14);
  uVar1 = *(ushort *)(puVar3 + 2);
  uVar2 = *(ushort *)((int)puVar3 + 10);
  uVar4 = *puVar3;
  FUN_8004b820((uint)uVar1,(uint)uVar2,(uint)*(byte *)(puVar3 + 1),0);
  FUN_8004b830(0,0,(uint)uVar1,(uint)uVar2);
  FUN_8004b844(uVar4,param_2,param_3);
  thunk_FUN_802505f4();
  return;
}
