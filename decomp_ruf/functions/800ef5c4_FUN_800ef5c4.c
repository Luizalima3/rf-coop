// ===== 800ef5c4 FUN_800ef5c4 =====

void FUN_800ef5c4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  uint uVar2;
  
  FUN_800975d0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fc2d608,
               *(uint *)(param_9 + 4),*(uint *)(param_9 + 8),param_12,param_13,param_14,param_15,
               param_16);
  if (*(int *)(param_10 + 0xb8) == 1) {
    uVar2 = *(uint *)(param_10 + 0x25c);
    iVar1 = FUN_800ef65c(*(int *)(param_9 + 0x1c),uVar2);
    if (iVar1 != 0) {
      FUN_800ef88c(*(int *)(param_9 + 0x1c),uVar2,1);
      FUN_80094864(param_10,*(int *)(param_9 + 0x1c),(uint)*(byte *)(param_9 + 0x20),
                   (uint)*(byte *)(param_9 + 0x21));
    }
  }
  return;
}
