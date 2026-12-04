// ===== 80295188 FUN_80295188 =====

undefined *
FUN_80295188(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            byte *param_9)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  
  puVar4 = &DAT_8053d958;
  puVar5 = (undefined *)0x0;
  iVar1 = 0;
  iVar6 = 0x10;
  do {
    if ((puVar4[0x1fa6] & 0x80) == 0) {
      puVar5 = &DAT_8053f888 + iVar1 * 0x88;
      break;
    }
    puVar4 = puVar4 + 0x88;
    iVar1 = iVar1 + 1;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  if (puVar5 == (undefined *)0x0) {
    puVar5 = FUN_802953e8();
  }
  FUN_8000443c((int)puVar5,0,0x88);
  puVar5[0x76] = 0x80;
  puVar5[0x85] = 0;
  puVar2 = FUN_80297a6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  if (puVar2 == (undefined4 *)0x0) {
    FUN_80004338((uint)(puVar5 + 0x22),0x80540112,3);
  }
  else {
    FUN_80004338((uint)(puVar5 + 0x22),(uint)(puVar2 + 2),3);
  }
  FUN_80004338((uint)(puVar5 + 0x1c),(uint)param_9,6);
  uVar3 = FUN_802940e8((int)param_9);
  *(undefined2 *)(puVar5 + 0x18) = uVar3;
  *(int *)(puVar5 + 0xc) = DAT_8053f2cc;
  DAT_8053f2cc = DAT_8053f2cc + 1;
  return puVar5;
}
