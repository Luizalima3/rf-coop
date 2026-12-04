// ===== 802c13ac FUN_802c13ac =====

void FUN_802c13ac(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined4 *puVar2;
  undefined8 extraout_f1;
  undefined8 uVar3;
  
  uVar3 = FUN_80255a08();
  puVar2 = (undefined4 *)((ulonglong)uVar3 >> 0x20);
  puVar2[0x7c] = &PTR_PTR_803989c0;
  DAT_80547470 = puVar2;
  if ((int *)uVar3 == (int *)0x0) {
    *(undefined1 *)(puVar2 + 0x7b) = 0;
  }
  else {
    iVar1 = FUN_80275974(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (int *)uVar3,puVar2 + 0x74,0x80540000,&PTR_PTR_803989c0,in_r7,in_r8,in_r9,
                         in_r10);
    *(byte *)(puVar2 + 0x7b) =
         (byte)((byte)((uint)-iVar1 >> 0x18) | (byte)((uint)iVar1 >> 0x18)) >> 7;
  }
  FUN_8022671c(puVar2 + 0x68);
  iVar1 = 0;
  do {
    FUN_8022671c(puVar2);
    puVar2[0x14] = 0;
    iVar1 = iVar1 + 1;
    puVar2[0x16] = 0xffffffff;
    *(undefined1 *)(puVar2 + 0x17) = 1;
    *(undefined1 *)((int)puVar2 + 0x62) = 1;
    puVar2 = puVar2 + 0x1a;
  } while (iVar1 < 4);
  FUN_80255a54();
  return;
}
