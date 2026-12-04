// ===== 8029a02c FUN_8029a02c =====

void FUN_8029a02c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9,undefined2 param_10)

{
  uint uVar1;
  undefined4 *puVar2;
  short sVar3;
  int iVar4;
  
  uVar1 = 0;
  if ((DAT_8053f1b4 < 7) && (1 < DAT_8053f1b4)) {
    uVar1 = 1;
  }
  if ((DAT_8053f1e8 < 7) && (1 < DAT_8053f1e8)) {
    uVar1 = uVar1 + 1;
  }
  if ((DAT_8053f21c < 7) && (1 < DAT_8053f21c)) {
    uVar1 = uVar1 + 1;
  }
  DAT_8053f24e = param_10;
  if (uVar1 < 2) {
    FUN_80294c94(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  sVar3 = 0;
  puVar2 = &DAT_8053f1ac;
  iVar4 = 3;
  while (((*(short *)(puVar2 + 2) == 0 || (*(short *)(puVar2 + 2) == 1)) ||
         (*(ushort *)((int)puVar2 + 10) != param_9))) {
    sVar3 = sVar3 + 1;
    puVar2 = puVar2 + 0xd;
    iVar4 = iVar4 + -1;
    if (iVar4 == 0) {
      return;
    }
  }
  *(undefined2 *)(puVar2 + 2) = 0;
  *(undefined2 *)((int)puVar2 + 10) = 0xffff;
  *(undefined1 *)((int)puVar2 + 0xd) = 0;
  puVar2[4] = 0;
  (*(code *)puVar2[1])(sVar3);
  return;
}
