// ===== 80097104 FUN_80097104 =====

void FUN_80097104(int param_1,uint param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  puVar1 = (undefined4 *)FUN_80097da4();
  iVar2 = FUN_800a2cf0((undefined4 *)*puVar1,1,param_2);
  if (iVar2 != 0) {
    FUN_800ac4c0(*(int *)(param_1 + 0x4c),2);
    iVar2 = FUN_800a7854();
    if (*(int *)(iVar2 + 0xa48) == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = (uint)*(byte *)(*(int *)(iVar2 + 0xa48) + 0x78);
    }
    iVar2 = FUN_800a7854();
    if (*(int *)(iVar2 + 0xa48) == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = (uint)*(byte *)(*(int *)(iVar2 + 0xa48) + 0x79);
    }
    FUN_8010f218(*(int *)(param_1 + 0x20),param_3,uVar3,uVar4);
  }
  return;
}
