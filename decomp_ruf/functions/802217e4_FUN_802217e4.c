// ===== 802217e4 FUN_802217e4 =====

void FUN_802217e4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_80191350(*(int *)(param_9 + 0x1c) + 0x9c8);
  if (iVar1 != 0) {
    iVar2 = DAT_80571420 + 10;
    iVar1 = iVar2 / 9 + (iVar2 >> 0x1f);
    DAT_80571420 = iVar2 + (iVar1 - (iVar1 >> 0x1f)) * -9;
    iVar2 = DAT_80571420 + 0xc;
    iVar1 = iVar2 / 9 + (iVar2 >> 0x1f);
    iVar1 = (iVar2 + (iVar1 - (iVar1 >> 0x1f)) * -9) * 4;
    FUN_801913e8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int *)(param_9 + 0x1c) + 0x9c8,*(undefined4 *)(&DAT_8033ca08 + iVar1),
                 *(undefined4 *)(&DAT_8033c9e4 + iVar1));
  }
  return;
}
