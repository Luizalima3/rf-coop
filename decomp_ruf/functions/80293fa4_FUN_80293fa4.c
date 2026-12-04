// ===== 80293fa4 FUN_80293fa4 =====

bool FUN_80293fa4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 byte *param_9)

{
  int iVar1;
  undefined2 *puVar2;
  uint uVar3;
  undefined4 in_stack_ffffffe8;
  
  if (2 < DAT_80540118) {
    FUN_8028cce4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0002,
                 s_BTM_ReadClockOffset__RemBdAddr____80393810,(uint)*param_9,(uint)param_9[1],
                 (uint)param_9[2],(uint)param_9[3],(uint)param_9[4],(uint)param_9[5],
                 in_stack_ffffffe8);
  }
  uVar3 = 0;
  puVar2 = &DAT_8053d98c;
  do {
    if ((*(char *)((int)puVar2 + 0x119) != '\0') &&
       (iVar1 = FUN_802592d8((int)(puVar2 + 4),(int)param_9,6), iVar1 == 0)) goto LAB_8029404c;
    uVar3 = uVar3 + 1;
    puVar2 = puVar2 + 0x8e;
  } while (uVar3 < 4);
  puVar2 = (undefined2 *)0x0;
LAB_8029404c:
  return puVar2 != (undefined2 *)0x0;
}
