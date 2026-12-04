// ===== 8004e310 FUN_8004e310 =====

/* WARNING: Removing unreachable block (ram,0x8004e3fc) */
/* WARNING: Removing unreachable block (ram,0x8004e3f4) */
/* WARNING: Removing unreachable block (ram,0x8004e328) */
/* WARNING: Removing unreachable block (ram,0x8004e320) */

void FUN_8004e310(double param_1,double param_2,uint param_3,byte param_4)

{
  ushort uVar1;
  ushort uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined1 local_38;
  undefined1 local_37;
  undefined1 local_36;
  undefined1 local_35;
  
  puVar3 = FUN_8004d970();
  DAT_803c659c = (float)param_1;
  DAT_803c65a0 = (float)param_2;
  uVar1 = *(ushort *)(puVar3 + 0x3d);
  uVar2 = *(ushort *)(puVar3 + 0x3c);
  local_38 = DAT_803c65a6;
  local_37 = DAT_803c65a7;
  local_36 = DAT_803c65a8;
  local_35 = DAT_803c65a9;
  uVar4 = 0;
  if (DAT_803c65a4 != '\0') {
    uVar4 = param_3;
  }
  DAT_803c6598 = param_3;
  DAT_803c65a5 = param_4;
  FUN_802539e0((double)DAT_803c659c,(double)DAT_803c65a0,(double)(float)puVar3[0x38],
               (double)(float)puVar3[0x39],uVar4,(uint *)&local_38);
  FUN_80253c38((ushort *)&DAT_803c65aa,(uint)*(ushort *)(puVar3 + 0x3d),(float *)(puVar3 + 0x16));
  FUN_80253d98((uint)param_4,(uint)(uVar1 >> 1) + (uint)uVar2 & 0xffff,(ushort *)&DAT_803c65aa);
  return;
}
