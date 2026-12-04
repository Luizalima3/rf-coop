// ===== 802d194c FUN_802d194c =====

undefined4 *
FUN_802d194c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined4 *param_9,int param_10,int *param_11)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined8 extraout_f1;
  
  FUN_802d09d8(param_9,param_10);
  *param_9 = &PTR_PTR_80399df0;
  FUN_80255624((int)(param_9 + 0x35),&LAB_802cd8c0,FUN_802cb69c,4,4);
  FUN_802cb7b0((undefined1 *)(param_9 + 0x39));
  uVar5 = 8;
  if (*(byte *)(param_10 + 0x5e) < 9) {
    uVar5 = (uint)*(byte *)(param_10 + 0x5e);
  }
  if (uVar5 != 0) {
    FUN_802cb814((byte *)(param_9 + 0x39),uVar5);
  }
  uVar4 = *(undefined4 *)(param_10 + 0x50);
  uVar2 = *(undefined4 *)(param_10 + 0x54);
  uVar1 = *(undefined4 *)(param_10 + 0x58);
  param_9[0x35] = *(undefined4 *)(param_10 + 0x4c);
  param_9[0x36] = uVar4;
  param_9[0x37] = uVar2;
  param_9[0x38] = uVar1;
  if ((uVar5 != 0) && (*(char *)(param_9 + 0x39) != '\0')) {
    FUN_802cb994((int)(param_9 + 0x39),(undefined4 *)(param_10 + 0x60),uVar5);
  }
  iVar3 = FUN_8026d490(DAT_805474e0);
  if (iVar3 != 0) {
    uVar1 = FUN_802cd8cc(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar3,
                         param_11[2] +
                         *(int *)(param_11[2] + (uint)*(ushort *)(param_10 + 0x5c) * 4 + 0xc),
                         param_11);
    param_9[10] = uVar1;
  }
  return param_9;
}
