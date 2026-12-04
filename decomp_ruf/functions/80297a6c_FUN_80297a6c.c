// ===== 80297a6c FUN_80297a6c =====

undefined4 *
FUN_80297a6c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            byte *param_9)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 in_stack_ffffffe8;
  
  puVar2 = &DAT_8053f03c;
  if (2 < DAT_80540118) {
    FUN_8028cce4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0002,
                 s_BTM_InqDbRead__bd_addr___02x_02x_80393e14,(uint)*param_9,(uint)param_9[1],
                 (uint)param_9[2],(uint)param_9[3],(uint)param_9[4],(uint)param_9[5],
                 in_stack_ffffffe8);
  }
  uVar3 = 0;
  while ((*(char *)((int)puVar2 + 0x1a) == '\0' ||
         (iVar1 = FUN_802592d8((int)puVar2 + 10,(int)param_9,6), iVar1 != 0))) {
    uVar3 = uVar3 + 1;
    puVar2 = puVar2 + 7;
    if (0xb < uVar3) {
      return (undefined4 *)0x0;
    }
  }
  return puVar2 + 2;
}
