// ===== 8004e114 FUN_8004e114 =====

void FUN_8004e114(void)

{
  ushort uVar1;
  ushort uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  
  puVar3 = FUN_8004d970();
  uVar1 = *(ushort *)(puVar3 + 0x3d);
  uVar2 = *(ushort *)(puVar3 + 0x3c);
  uVar4 = 0;
  if (DAT_803c65a4 != '\0') {
    uVar4 = DAT_803c6598;
  }
  local_18 = DAT_803c65a6;
  local_17 = DAT_803c65a7;
  local_16 = DAT_803c65a8;
  local_15 = DAT_803c65a9;
  FUN_802539e0((double)DAT_803c659c,(double)DAT_803c65a0,(double)(float)puVar3[0x38],
               (double)(float)puVar3[0x39],uVar4,(uint *)&local_18);
  FUN_80253c38((ushort *)&DAT_803c65aa,(uint)*(ushort *)(puVar3 + 0x3d),(float *)(puVar3 + 0x16));
  FUN_80253d98((uint)DAT_803c65a5,(uint)(uVar1 >> 1) + (uint)uVar2 & 0xffff,(ushort *)&DAT_803c65aa)
  ;
  return;
}
