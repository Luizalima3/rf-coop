// ===== 80146c60 FUN_80146c60 =====

undefined4
FUN_80146c60(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined1 param_6,undefined1 param_7,undefined1 param_8)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  
  *(undefined4 *)(param_1 + 0xe20) = 0;
  uVar1 = FUN_8025e7a4(param_2);
  if (uVar1 < 0x41) {
    if ((*(uint *)(param_1 + 0xe1c) < 10) &&
       (iVar3 = FUN_8025e84c(param_1 + *(uint *)(param_1 + 0xe1c) * 0x94 + 0x748,param_2),
       iVar3 == 0)) {
      uVar2 = 0;
    }
    else {
      uVar1 = FUN_80146f00(param_1);
      if (uVar1 < 10) {
        FUN_8025e7c0(param_1 + uVar1 * 0x94 + 0x748,param_2);
        iVar3 = param_1 + uVar1 * 0x94;
        uVar2 = 1;
        *(undefined4 *)(iVar3 + 0x744) = param_5;
        *(undefined1 *)(iVar3 + 0x7ca) = param_6;
        *(undefined4 *)(iVar3 + 0x740) = param_4;
        *(int *)(iVar3 + 0x73c) = param_3 * 0x1e;
        *(undefined1 *)(iVar3 + 0x7cb) = param_7;
        *(undefined1 *)(iVar3 + 0x7cc) = param_8;
        *(uint *)(param_1 + 0xe1c) = uVar1;
        *(int *)(param_1 + 0xd90) = *(int *)(param_1 + 0xd90) + 1;
      }
      else {
        uVar2 = 0;
      }
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
