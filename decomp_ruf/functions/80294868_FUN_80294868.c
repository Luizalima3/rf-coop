// ===== 80294868 FUN_80294868 =====

undefined4
FUN_80294868(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            byte *param_9,int param_10)

{
  undefined4 uVar1;
  int iVar2;
  bool bVar3;
  ushort *puVar4;
  uint uVar5;
  undefined4 in_stack_ffffffe8;
  
  if (2 < DAT_80540118) {
    FUN_8028cce4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0002,
                 s_BTM_ReadLinkQuality__RemBdAddr____80393910,(uint)*param_9,(uint)param_9[1],
                 (uint)param_9[2],(uint)param_9[3],(uint)param_9[4],(uint)param_9[5],
                 in_stack_ffffffe8);
  }
  if (DAT_8053df54 == 0) {
    puVar4 = &DAT_8053d98c;
    uVar5 = 0;
    do {
      if ((*(char *)((int)puVar4 + 0x119) != '\0') &&
         (iVar2 = FUN_802592d8((int)(puVar4 + 4),(int)param_9,6), iVar2 == 0)) goto LAB_8029492c;
      uVar5 = uVar5 + 1;
      puVar4 = puVar4 + 0x8e;
    } while (uVar5 < 4);
    puVar4 = (ushort *)0x0;
LAB_8029492c:
    if (puVar4 == (ushort *)0x0) {
      uVar1 = 7;
    }
    else {
      FUN_8028d220((int *)&DAT_8053df3c,9,3);
      DAT_8053df54 = param_10;
      bVar3 = FUN_802a1bb0((uint)*puVar4);
      if (bVar3) {
        uVar1 = 1;
      }
      else {
        FUN_8028d290((int *)&DAT_8053df3c);
        uVar1 = 3;
        DAT_8053df54 = 0;
      }
    }
  }
  else {
    uVar1 = 2;
  }
  return uVar1;
}
