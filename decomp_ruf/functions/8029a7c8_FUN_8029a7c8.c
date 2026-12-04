// ===== 8029a7c8 FUN_8029a7c8 =====

void FUN_8029a7c8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,uint param_11,undefined4 param_12,
                 undefined *param_13,undefined *param_14,undefined *param_15)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined8 extraout_f1;
  undefined8 uVar13;
  undefined4 in_stack_ffffffc8;
  
  uVar13 = FUN_802559f0();
  iVar2 = (int)((ulonglong)uVar13 >> 0x20);
  iVar4 = (int)uVar13;
  puVar9 = &DAT_8053d958;
  uVar10 = 0xffff;
  puVar12 = &DAT_8053f2e8;
  bVar1 = false;
  uVar11 = 0;
  uVar5 = param_12;
  puVar6 = param_13;
  puVar7 = param_14;
  puVar8 = param_15;
  uVar13 = extraout_f1;
  do {
    if ((*(byte *)((int)puVar12 + 0xe) & 0x80) == 0) {
      if (!bVar1) {
        bVar1 = true;
        uVar10 = uVar11;
      }
    }
    else if (((((undefined *)(uint)*(ushort *)(puVar12 + 3) == param_13) &&
              ((undefined *)*puVar12 == param_14)) && (param_11 == *(byte *)((int)puVar12 + 0xf)))
            && ((iVar3 = FUN_8025bfcc(iVar4,(int)(puVar12 + 4),0x15), iVar3 == 0 ||
                (iVar3 = FUN_8025bfcc(iVar4,(int)puVar12 + 0x26,0x15), iVar3 == 0)))) {
      bVar1 = true;
      goto LAB_8029a8a4;
    }
    uVar11 = uVar11 + 1;
    puVar12 = puVar12 + 0xf;
    if (0x17 < uVar11) {
LAB_8029a8a4:
      if (bVar1) {
        if (0x17 < (uVar11 & 0xffff)) {
          puVar12 = &DAT_8053f2e8 + (uVar10 & 0xffff) * 0xf;
          uVar11 = uVar10;
        }
        *(short *)(puVar12 + 3) = (short)param_13;
        *(char *)((int)puVar12 + 0xf) = (char)param_11;
        *puVar12 = param_14;
        if (iVar2 == 0) {
          puVar12[2] = param_15;
          *(byte *)((int)puVar12 + 0xe) = *(byte *)((int)puVar12 + 0xe) & 0xf8;
          uVar13 = FUN_8025bdf4((int)puVar12 + 0x26,iVar4,0x15);
        }
        else {
          puVar12[1] = param_15;
          *(byte *)((int)puVar12 + 0xe) = *(byte *)((int)puVar12 + 0xe) & 199;
          uVar13 = FUN_8025bdf4((int)(puVar12 + 4),iVar4,0x15);
        }
        *(byte *)((int)puVar12 + 0xe) = *(byte *)((int)puVar12 + 0xe) | (byte)param_12 | 0x80;
        if (2 < DAT_80540118) {
          uVar13 = FUN_8028cce4(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                0xd0002,s_BTM_SEC_REG__d___id__d__is_orig___803942e0,uVar11 & 0xffff
                                ,param_11,iVar2,param_13,param_14,param_15,in_stack_ffffffc8);
          puVar7 = param_13;
          puVar8 = param_14;
          puVar9 = param_15;
        }
        if (2 < DAT_80540118) {
          FUN_8028cc9c(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0002,
                       s___sec__0x_x__service_name___s____80394328,
                       (uint)*(byte *)((int)puVar12 + 0xe),iVar4,0x15,puVar7,puVar8,puVar9,
                       in_stack_ffffffc8);
        }
      }
      else if (1 < DAT_80540118) {
        FUN_8028cc6c(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0001,
                     s_BTM_SEC_REG__Out_of_Service_Reco_80394370,0x18,uVar5,puVar6,puVar7,puVar8,
                     puVar9,in_stack_ffffffc8);
      }
      FUN_80255a3c();
      return;
    }
  } while( true );
}
