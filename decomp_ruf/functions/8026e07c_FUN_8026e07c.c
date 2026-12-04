// ===== 8026e07c FUN_8026e07c =====

void FUN_8026e07c(undefined4 param_1,undefined4 param_2,undefined2 *param_3,uint *param_4,
                 uint *param_5,uint *param_6,uint *param_7)

{
  char *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  
  uVar5 = FUN_802559fc();
  pcVar1 = (char *)((ulonglong)uVar5 >> 0x20);
  puVar3 = (undefined4 *)0x0;
  if ((((((pcVar1 != (char *)0x0) && (-1 < DAT_80570c28)) &&
        (iVar2 = FUN_8026ed48(pcVar1,0x40), iVar2 != 0x40)) &&
       (((undefined4 *)uVar5 != (undefined4 *)0x0 && (param_3 != (undefined2 *)0x0)))) &&
      ((param_4 != (uint *)0x0 && ((param_5 != (uint *)0x0 && (param_6 != (uint *)0x0)))))) &&
     ((param_7 != (uint *)0x0 &&
      (puVar3 = thunk_FUN_80270700(DAT_80571a6c,0x140,0x20), puVar3 != (undefined4 *)0x0)))) {
    FUN_80004338((uint)puVar3,(uint)pcVar1,iVar2 + 1);
    puVar4 = (undefined4 *)((int)puVar3 + 0x5fU & 0xffffffe0);
    iVar2 = FUN_8026fea8(DAT_80570c28,6,(uint)puVar3,0x40,(uint)puVar4,0x4c);
    if (iVar2 == 0) {
      *(undefined4 *)uVar5 = *puVar4;
      *param_3 = *(undefined2 *)(puVar4 + 1);
      *param_4 = (uint)*(byte *)((int)puVar4 + 0x49);
      *param_5 = (uint)*(byte *)((int)puVar4 + 0x46);
      *param_6 = (uint)*(byte *)((int)puVar4 + 0x47);
      *param_7 = (uint)*(byte *)(puVar4 + 0x12);
    }
  }
  if (puVar3 != (undefined4 *)0x0) {
    FUN_80270908(DAT_80571a6c,(uint)puVar3);
  }
  FUN_80255a48();
  return;
}
