// ===== 8029364c FUN_8029364c =====

void FUN_8029364c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined1 *puVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  undefined4 uVar5;
  undefined *puVar6;
  uint uVar7;
  ushort *puVar8;
  undefined8 extraout_f1;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined1 auStackY_2c [4];
  undefined4 in_stack_ffffffd8;
  ushort auStack_24 [4];
  undefined1 local_1c;
  
  uVar10 = FUN_80255a0c();
  puVar1 = (undefined1 *)((ulonglong)uVar10 >> 0x20);
  puVar6 = &DAT_8053d958;
  if ((DAT_8053df98 & 0x20) != 0) {
    puVar8 = &DAT_8053d98c;
    uVar7 = 0;
    uVar5 = param_11;
    uVar9 = extraout_f1;
    do {
      if (*(char *)((int)puVar8 + 0x119) != '\0') {
        uVar5 = 6;
        iVar2 = FUN_802592d8((int)(puVar8 + 4),(int)puVar1,6);
        if (iVar2 == 0) goto LAB_802936cc;
      }
      uVar7 = uVar7 + 1;
      puVar8 = puVar8 + 0x8e;
    } while (uVar7 < 4);
    puVar8 = (ushort *)0x0;
LAB_802936cc:
    if (((puVar8 != (ushort *)0x0) && ((uint)*(byte *)(puVar8 + 0x8d) != (uint)uVar10)) &&
       (uVar7 = FUN_8029a574((int)puVar1), (uVar7 & 0xff) != 1)) {
      if (*(char *)((int)puVar8 + 0x11b) == '\0') {
        FUN_8000443c(-0x7fac2084,0,8);
        cVar3 = (char)((uint)in_stack_ffffffd8 >> 0x18);
        uVar7 = FUN_80298dbc((int)(puVar8 + 4),auStackY_2c + 4);
        if ((uVar7 & 0xff) == 0) {
          if ((byte)(cVar3 - 2U) < 2) {
            local_1c = 0;
            cVar3 = FUN_80298bec(0x80,puVar8 + 4,auStack_24);
            if (cVar3 != '\x01') goto LAB_80293850;
            *(undefined1 *)((int)puVar8 + 0x11b) = 1;
          }
          else {
            puVar6 = FUN_80295360((int)puVar1);
            if ((puVar6 == (undefined *)0x0) || ((puVar6[0x76] & 4) == 0)) {
              bVar4 = FUN_802a0e6c(puVar1,(char)uVar10);
              if (!bVar4) goto LAB_80293850;
              *(undefined1 *)((int)puVar8 + 0x11b) = 5;
            }
            else {
              bVar4 = FUN_802a0574((uint)*puVar8,0);
              if (!bVar4) goto LAB_80293850;
              *(undefined1 *)((int)puVar8 + 0x11b) = 2;
            }
          }
          FUN_80004338(0x8053df7e,(uint)puVar1,6);
          DAT_8053df7d = (char)uVar10;
          DAT_8053df84 = param_11;
        }
      }
      else if (4 < DAT_80540118) {
        FUN_8028cc54(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0004,
                     s_Role_change_request_declined_sin_80393690,uVar5,puVar6,param_13,param_14,
                     param_15,param_16,in_stack_ffffffd8);
      }
    }
  }
LAB_80293850:
  FUN_80255a58();
  return;
}
