// ===== 802c18e4 FUN_802c18e4 =====

void FUN_802c18e4(undefined4 param_1,undefined4 param_2,uint param_3,undefined1 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  int aiStack_28 [10];
  
  uVar4 = FUN_80255a08();
  iVar3 = (int)((ulonglong)uVar4 >> 0x20);
  if (*(char *)(iVar3 + 0x1ec) != '\0') {
    FUN_80275cb8(iVar3 + 0x1d0,param_3,aiStack_28);
    iVar1 = FUN_80276134(aiStack_28);
    uVar2 = FUN_80276148((int)aiStack_28);
    FUN_80276150();
    iVar3 = iVar3 + (int)uVar4 * 0x68;
    *(undefined1 *)(iVar3 + 0x5e) = 0;
    *(uint *)(iVar3 + 0x58) = param_3;
    *(undefined4 *)(iVar3 + 0x54) = uVar2;
    *(undefined1 *)(iVar3 + 0x5d) = param_4;
    *(int *)(iVar3 + 0x50) = iVar1;
  }
  FUN_80255a54();
  return;
}
