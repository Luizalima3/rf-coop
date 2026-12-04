// ===== 800f8f10 FUN_800f8f10 =====

void FUN_800f8f10(int *param_1,int *param_2,int param_3)

{
  uint uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  if ((param_1 != (int *)0x0) && (param_2 != (int *)0x0)) {
    FUN_80100d00(param_1);
    iVar3 = param_2[4];
    uVar1 = (*(byte *)(iVar3 + 0xba) / 3) * 3 + 1;
    *(char *)(iVar3 + 0xba) =
         (char)uVar1 + (char)((ulonglong)((longlong)(int)(uVar1 & 0xff) * 0x55555556) >> 0x20) * -3
         + '\x03';
    FUN_80100db8(&local_28,param_1);
    *(undefined4 *)(iVar3 + 0x2c) = local_28;
    *(undefined4 *)(iVar3 + 0x30) = local_24;
    *(undefined4 *)(iVar3 + 0x34) = local_20;
    if (param_3 != 0) {
      uVar4 = FUN_80100fd8(param_1);
      local_34 = (undefined4)uVar4;
      *(undefined4 *)(iVar3 + 0x44) = local_38;
      *(undefined4 *)(iVar3 + 0x48) = local_34;
    }
    FUN_80101060(&local_1c,param_1);
    *(undefined4 *)(iVar3 + 0x38) = local_1c;
    *(undefined4 *)(iVar3 + 0x3c) = local_18;
    *(undefined4 *)(iVar3 + 0x40) = local_14;
    uVar2 = FUN_801010c4(param_1);
    *(byte *)(iVar3 + 0xbb) = *(byte *)(iVar3 + 0xbb) & 0xfd | 2;
    *(undefined1 *)(iVar3 + 0xb8) = uVar2;
    FUN_800fe6e4(param_2);
  }
  return;
}
