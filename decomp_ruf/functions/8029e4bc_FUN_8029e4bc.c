// ===== 8029e4bc FUN_8029e4bc =====

void FUN_8029e4bc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  uint in_r6;
  uint in_r7;
  uint in_r8;
  uint in_r9;
  undefined4 in_r10;
  uint uVar6;
  int iVar7;
  undefined8 extraout_f1;
  undefined8 uVar8;
  undefined4 in_stack_ffffffe8;
  
  pbVar3 = (byte *)FUN_80255a0c();
  bVar1 = *pbVar3;
  iVar7 = 0;
  uVar6 = 0;
  DAT_8053d4b0 = (ushort)pbVar3[1];
  uVar2 = (uint)CONCAT11(pbVar3[3],pbVar3[2]);
  uVar8 = extraout_f1;
  if (((uVar2 != 0xc03) && (uVar2 != 0xc35)) && (CONCAT11(pbVar3[3],pbVar3[2]) != 0)) {
    iVar7 = FUN_8028a9f8((int *)&DAT_8053d4a0);
    if (iVar7 != 0) {
      iVar4 = iVar7 + (uint)*(ushort *)(iVar7 + 4);
      uVar6 = iVar4 + 10;
      in_r6 = (uint)CONCAT11(*(undefined1 *)(iVar4 + 9),*(undefined1 *)(iVar4 + 8));
      if (in_r6 != uVar2) {
        uVar6 = 0;
        FUN_8028cc84(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x70001,
                     s_Event_mismatch_opcode__X_cmd_opc_80394c28,uVar2,in_r6,in_r7,in_r8,in_r9,
                     in_r10,in_stack_ffffffe8);
      }
    }
    uVar5 = FUN_8028ab80(-0x7fac2b60);
    if ((uVar5 & 0xff) == 0) {
      uVar8 = FUN_8028d220((int *)&DAT_8053d47c,0x3c,8);
    }
    else {
      uVar8 = FUN_8028d290((int *)&DAT_8053d47c);
    }
  }
  FUN_8029e2bc(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar2,(uint)bVar1,uVar6
               ,in_r6,in_r7,in_r8,in_r9,in_r10);
  if (iVar7 != 0) {
    FUN_8028a35c(iVar7);
  }
  FUN_8029db78((undefined2 *)0x0);
  FUN_80255a58();
  return;
}
