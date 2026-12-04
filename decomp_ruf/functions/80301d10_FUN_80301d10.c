// ===== 80301d10 FUN_80301d10 =====

undefined4
FUN_80301d10(int param_1,uint param_2,undefined4 *param_3,undefined4 param_4,undefined2 param_5)

{
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  byte local_18 [4];
  int local_14;
  
  iVar2 = FUN_80301af8(param_1,param_2);
  if (iVar2 == 1) {
    iVar2 = FUN_803028e0(param_1,param_2,local_18,param_4,param_5);
    if (iVar2 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)FUN_8030e93c((uint)local_18[0],local_14,*(int *)(param_1 + 0x28));
    }
  }
  else {
    puVar3 = (undefined4 *)0x0;
  }
  if (puVar3 == (undefined4 *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar1 = *(ushort *)(param_1 + 6);
    *param_3 = *puVar3;
    param_3[1] = puVar3[1];
    param_3[3] = (uint)*(byte *)(puVar3 + 3);
    param_3[2] = puVar3[2];
    if (uVar1 < 0x103) {
      *(undefined1 *)(param_3 + 4) = 0;
    }
    else {
      *(byte *)(param_3 + 4) = (byte)(-(uint)*(byte *)((int)puVar3 + 0xd) >> 0x1f);
    }
    uVar4 = 1;
  }
  return uVar4;
}
