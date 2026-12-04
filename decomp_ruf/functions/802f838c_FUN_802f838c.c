// ===== 802f838c FUN_802f838c =====

void FUN_802f838c(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,
                 undefined4 param_5)

{
  float fVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined8 uVar5;
  undefined4 *local_28 [10];
  
  uVar5 = FUN_80255a00();
  if (DAT_80571d90 == '\0') {
    DAT_805483b8 = 0;
    DAT_805483bc = 0;
    DAT_805483c0 = &DAT_805483c0;
    DAT_805483c4 = &DAT_805483c0;
    DAT_805483c8 = 0;
    DAT_805483cc = 0;
    FUN_802551b8(&DAT_805483b8,FUN_802f7568,(undefined4 *)&DAT_805483a8);
    DAT_80571d90 = '\x01';
  }
  puVar2 = FUN_802facac(&DAT_805483b8);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_802f8e78(puVar2);
    FUN_802fad50(puVar2 + 7);
    fVar1 = FLOAT_805775b8;
    puVar2[0xb] = 0;
    puVar2[0xc] = fVar1;
    *(undefined1 *)((int)puVar2 + 0x35) = 0;
    *(undefined1 *)((int)puVar2 + 0x36) = 0;
    *(undefined1 *)((int)puVar2 + 0x37) = 0;
    *(undefined1 *)(puVar2 + 0x2f) = 0;
    *(undefined1 *)((int)puVar2 + 0xbd) = 0;
    *(undefined2 *)((int)puVar2 + 0xbe) = 0;
    *(undefined2 *)(puVar2 + 0x30) = 0;
    puVar2[0x3b] = 0;
    puVar2[0x3d] = 0;
    puVar2[0x3e] = 0;
  }
  local_28[0] = &DAT_805483c0;
  FUN_802deba4(&DAT_805483bc,(int *)local_28,puVar2 + 0x3d);
  if (puVar2 != (undefined4 *)0x0) {
    *(undefined1 *)((int)puVar2 + 0x37) = 1;
    puVar3 = FUN_8030de70();
    iVar4 = FUN_8030e018(puVar3,(int)((ulonglong)uVar5 >> 0x20),(int)uVar5,param_3,FUN_802f8240,
                         puVar2);
    if (iVar4 == 0) {
      if (DAT_80571d90 == '\0') {
        DAT_805483b8 = 0;
        DAT_805483bc = 0;
        DAT_805483c0 = &DAT_805483c0;
        DAT_805483c4 = &DAT_805483c0;
        DAT_805483c8 = 0;
        DAT_805483cc = 0;
        FUN_802551b8(&DAT_805483b8,FUN_802f7568,(undefined4 *)&DAT_805483a8);
        DAT_80571d90 = '\x01';
      }
      FUN_802debd0(&DAT_805483bc,puVar2 + 0x3d);
      if (puVar2 != (undefined4 *)0x0) {
        FUN_802fad08(&DAT_805483b8,puVar2);
      }
    }
    else {
      puVar2[0x3b] = iVar4;
      FUN_802f76bc(puVar2,param_4,param_5);
    }
  }
  FUN_80255a4c();
  return;
}
