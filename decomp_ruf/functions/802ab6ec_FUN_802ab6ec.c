// ===== 802ab6ec FUN_802ab6ec =====

void FUN_802ab6ec(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  bool bVar1;
  int *piVar2;
  undefined1 *puVar3;
  undefined1 *extraout_r4;
  undefined1 *extraout_r4_00;
  undefined1 *extraout_r4_01;
  undefined4 extraout_r4_02;
  undefined4 extraout_r4_03;
  undefined4 extraout_r4_04;
  undefined4 uVar4;
  undefined1 *extraout_r4_05;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined4 in_r6;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  int iVar7;
  undefined1 *puVar8;
  undefined8 extraout_f1;
  undefined8 uVar9;
  undefined4 in_stack_ffffffc8;
  
  uVar9 = FUN_802559f0();
  piVar2 = (int *)((ulonglong)uVar9 >> 0x20);
  puVar3 = (undefined1 *)uVar9;
  puVar6 = &DAT_80541208;
  bVar1 = true;
  puVar5 = puVar3;
  uVar9 = extraout_f1;
  if (3 < DAT_8054161c) {
    puVar6 = puVar3;
    uVar9 = FUN_8028cc6c(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90003
                         ,s_PORT_StartCnf_result__d_80396c08,puVar3,in_r6,in_r7,in_r8,in_r9,in_r10,
                         in_stack_ffffffc8);
    puVar5 = extraout_r4;
  }
  iVar7 = 0;
  puVar8 = &DAT_80541270;
  do {
    if (*(int **)(puVar8 + 0x6c) == piVar2) {
      bVar1 = false;
      if (puVar3 == (undefined1 *)0x0) {
        puVar6 = (undefined1 *)(uint)*(ushort *)(puVar8 + 0x12);
        uVar9 = FUN_802af8dc(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             (int)piVar2,(uint)(byte)puVar8[0xd],(uint)puVar6);
        puVar5 = extraout_r4_00;
      }
      else {
        if (1 < DAT_8054161c) {
          puVar6 = puVar3;
          uVar9 = FUN_8028cc6c(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90001
                               ,s_PORT_StartCnf_failed_result__d_80396c20,puVar3,in_r6,in_r7,in_r8,
                               in_r9,in_r10,in_stack_ffffffc8);
          puVar5 = extraout_r4_01;
        }
        if (puVar3 == (undefined1 *)0x4) {
          puVar8[0xe] = 0x18;
        }
        else {
          puVar8[0xe] = 0xc;
        }
        uVar9 = FUN_802b1528(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,
                             puVar5,puVar6,in_r6,in_r7,in_r8,in_r9,in_r10);
        *(undefined4 *)(puVar8 + 0x6c) = 0;
        uVar4 = extraout_r4_02;
        if ((*(code **)(puVar8 + 0x8c) != (code *)0x0) && ((*(uint *)(puVar8 + 0x88) & 0x8000) != 0)
           ) {
          uVar9 = (**(code **)(puVar8 + 0x8c))(0x8000,*puVar8);
          uVar4 = extraout_r4_03;
        }
        if (*(code **)(puVar8 + 0x90) != (code *)0x0) {
          uVar9 = (**(code **)(puVar8 + 0x90))(0xc,*puVar8);
          uVar4 = extraout_r4_04;
        }
        uVar9 = FUN_802acc64(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             (int)puVar8,uVar4,puVar6,in_r6,in_r7,in_r8,in_r9,in_r10);
        puVar5 = extraout_r4_05;
      }
    }
    iVar7 = iVar7 + 1;
    puVar8 = puVar8 + 0xa4;
  } while (iVar7 < 5);
  if (bVar1) {
    FUN_802b1754(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,puVar5,puVar6,
                 in_r6,in_r7,in_r8,in_r9,in_r10);
  }
  FUN_80255a3c();
  return;
}
