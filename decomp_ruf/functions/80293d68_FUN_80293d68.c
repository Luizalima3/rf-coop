// ===== 80293d68 FUN_80293d68 =====

void FUN_80293d68(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 char *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  char cVar1;
  char cVar2;
  ushort uVar3;
  undefined *puVar4;
  bool bVar5;
  uint uVar6;
  uint uVar7;
  ushort *puVar8;
  ushort *puVar9;
  int iVar10;
  undefined4 in_stack_ffffffe8;
  
  puVar9 = &DAT_8053d98c;
  if (*param_9 != '\0') {
    return;
  }
  cVar1 = param_9[2];
  cVar2 = param_9[1];
  iVar10 = 4;
  while ((*(char *)((int)puVar9 + 0x119) == '\0' || ((uint)*puVar9 != (uint)CONCAT11(cVar1,cVar2))))
  {
    puVar9 = puVar9 + 0x8e;
    iVar10 = iVar10 + -1;
    if (iVar10 == 0) {
      return;
    }
  }
  *(char *)(puVar9 + 0x88) = param_9[3];
  *(char *)((int)puVar9 + 0x111) = param_9[4];
  *(char *)(puVar9 + 0x89) = param_9[5];
  *(char *)((int)puVar9 + 0x113) = param_9[6];
  *(char *)(puVar9 + 0x8a) = param_9[7];
  *(char *)((int)puVar9 + 0x115) = param_9[8];
  *(char *)(puVar9 + 0x8b) = param_9[9];
  *(char *)((int)puVar9 + 0x117) = param_9[10];
  puVar4 = FUN_802952a8((uint)CONCAT11(cVar1,cVar2));
  if (puVar4 != (undefined *)0x0) {
    param_1 = FUN_80004338((uint)(puVar4 + 0x77),(uint)(puVar9 + 0x88),8);
  }
  uVar7 = (uint)DAT_8053dfac;
  uVar6 = uVar7 & 0xcc18;
  if (2 < DAT_8053df8e) {
    uVar6 = uVar7 & 0xff1e;
  }
  if (3 < DAT_80540118) {
    uVar7 = uVar6;
    param_1 = FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0003,
                           s_SetPacketType_Mask__>_0x_04x_80393670,uVar6,param_12,param_13,param_14,
                           param_15,param_16,in_stack_ffffffe8);
  }
  bVar5 = FUN_802a0468((uint)*puVar9,uVar6);
  if (bVar5) {
    puVar9[1] = (ushort)uVar6;
  }
  if (DAT_8053de1c != 0) {
    FUN_802939d8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)(puVar9 + 4),
                 (ushort *)&DAT_8053de1c,uVar7,param_12,param_13,param_14,param_15,param_16);
  }
  uVar3 = DAT_8053de1e;
  uVar6 = 0;
  uVar7 = (uint)DAT_8053de1e;
  puVar8 = &DAT_8053d98c;
  do {
    if ((*(char *)((int)puVar8 + 0x119) != '\0') &&
       (iVar10 = FUN_802592d8((int)(puVar8 + 4),(int)(puVar9 + 4),6), iVar10 == 0))
    goto LAB_80293f14;
    uVar6 = uVar6 + 1;
    puVar8 = puVar8 + 0x8e;
  } while (uVar6 < 4);
  puVar8 = (ushort *)0x0;
LAB_80293f14:
  if ((puVar8 != (ushort *)0x0) && (puVar8[0x87] = uVar3, *(char *)(puVar8 + 0x8d) == '\0')) {
    FUN_802a1968((uint)*puVar8,uVar7);
  }
  if (DAT_8053de20 != (code *)0x0) {
    (*DAT_8053de20)(puVar9 + 4,puVar9 + 7,(int)puVar9 + 0x11,puVar9 + 0x88,1);
  }
  return;
}
