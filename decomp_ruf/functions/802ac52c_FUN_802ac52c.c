// ===== 802ac52c FUN_802ac52c =====

void FUN_802ac52c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,uint param_11,undefined4 param_12,
                 undefined4 param_13,uint param_14,uint param_15,undefined4 param_16)

{
  char cVar1;
  undefined1 *puVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined8 extraout_f1;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 in_stack_ffffffe8;
  
  uVar9 = FUN_80255a0c();
  iVar6 = (int)((ulonglong)uVar9 >> 0x20);
  uVar5 = param_11;
  uVar8 = extraout_f1;
  puVar2 = FUN_802acd40(iVar6,(uint)uVar9);
  uVar7 = 0;
  if (3 < DAT_8054161c) {
    uVar5 = (uint)*(ushort *)(param_11 + 2);
    uVar8 = FUN_8028cc6c(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90003,
                         s_PORT_DataInd_with_data_length__d_80396e20,uVar5,param_12,param_13,
                         param_14,param_15,param_16,in_stack_ffffffe8);
  }
  if (puVar2 == (undefined1 *)0x0) {
    FUN_8028a35c(param_11);
  }
  else if (*(int *)(puVar2 + 0x94) == 0) {
    uVar4 = (uint)*(ushort *)(param_11 + 2);
    if ((*(int *)(puVar2 + 0x40) + uVar4 < 0x2ee1) &&
       (*(ushort *)(puVar2 + 0x38) + 1 <= (uint)*(ushort *)(puVar2 + 0xa0))) {
      if ((puVar2[0x4e] != '\0') && ((*(uint *)(puVar2 + 0x88) & 2) != 0)) {
        pcVar3 = (char *)(param_11 + *(ushort *)(param_11 + 4) + 8);
        for (; uVar4 != 0; uVar4 = uVar4 - 1) {
          cVar1 = *pcVar3;
          pcVar3 = pcVar3 + 1;
          if (cVar1 == puVar2[0x4e]) {
            uVar7 = 2;
            break;
          }
        }
      }
      uVar8 = FUN_8028a77c((int *)(puVar2 + 0x30),param_11);
      iVar6 = *(int *)(puVar2 + 0x40);
      *(uint *)(puVar2 + 0x40) = iVar6 + (uint)*(ushort *)(param_11 + 2);
      FUN_802acef4(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)puVar2,0,0,
                   iVar6,param_13,param_14,param_15,param_16);
      if (puVar2[0x3d] == '\0') {
        uVar5 = (uVar7 | 1) & *(uint *)(puVar2 + 0x88);
        if ((*(code **)(puVar2 + 0x8c) != (code *)0x0) && (uVar5 != 0)) {
          (**(code **)(puVar2 + 0x8c))(uVar5,*puVar2);
        }
      }
      else if (uVar7 != 0) {
        puVar2[0x65] = 1;
      }
    }
    else {
      if (3 < DAT_8054161c) {
        FUN_8028cc54(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90003,
                     s_PORT_DataInd__Buffer_over_run__D_80396e44,uVar5,param_12,param_13,param_14,
                     param_15,param_16,in_stack_ffffffe8);
      }
      uVar8 = FUN_8028a35c(param_11);
      FUN_802afc08(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar6,(uint)uVar9,2
                   ,param_12,param_13,param_14,param_15,param_16);
    }
  }
  else {
    FUN_802acef4(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)puVar2,1,1,
                 param_12,param_13,param_14,param_15,param_16);
    (**(code **)(puVar2 + 0x94))
              (*puVar2,param_11 + *(ushort *)(param_11 + 4) + 8,*(undefined2 *)(param_11 + 2));
    FUN_8028a35c(param_11);
  }
  FUN_80255a58();
  return;
}
