// ===== 80232c34 FUN_80232c34 =====

void FUN_80232c34(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 in_r6;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 *puVar8;
  int iVar9;
  undefined8 extraout_f1;
  undefined8 uVar10;
  uint uStackY_3c;
  int in_stack_ffffffc8;
  uint local_34 [13];
  
  uVar10 = FUN_802559fc();
  puVar8 = (undefined1 *)((ulonglong)uVar10 >> 0x20);
  bVar1 = false;
  uVar6 = 0;
  uVar5 = 0;
  if (puVar8 == (undefined1 *)0x0) {
    FUN_80228554(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s_NULL_pointer_detected__line__d_i_80386cb4,0x183,s_OSLaunch_c_80386cdc,in_r6,in_r7
                 ,in_r8,in_r9,in_r10,in_stack_ffffffc8);
  }
  else {
    for (uVar7 = 0; uVar7 < (uint)uVar10; uVar7 = uVar7 + 1) {
      iVar2 = FUN_802325ac(puVar8,local_34 + -1,(int *)local_34);
      if (iVar2 < 1) {
        if (iVar2 != 0) break;
        if (in_stack_ffffffc8 == 1) {
          if ((!bVar1) && (uVar5 < local_34[0])) {
            uVar5 = local_34[0];
          }
        }
        else if ((in_stack_ffffffc8 < 1) && (-1 < in_stack_ffffffc8)) {
          uVar4 = 0;
          if (!bVar1) {
            bVar1 = true;
          }
          iVar2 = 0;
          uVar3 = (uint)CONCAT11(puVar8[0x19],puVar8[0x18]);
          iVar9 = 2;
          do {
            if ((uVar3 & 1 << iVar2) != 0) {
              uVar4 = uVar4 + 1;
            }
            if ((uVar3 & 1 << iVar2 + 1) != 0) {
              uVar4 = uVar4 + 1;
            }
            if ((uVar3 & 1 << iVar2 + 2) != 0) {
              uVar4 = uVar4 + 1;
            }
            if ((uVar3 & 1 << iVar2 + 3) != 0) {
              uVar4 = uVar4 + 1;
            }
            if ((uVar3 & 1 << iVar2 + 4) != 0) {
              uVar4 = uVar4 + 1;
            }
            if ((uVar3 & 1 << iVar2 + 5) != 0) {
              uVar4 = uVar4 + 1;
            }
            if ((uVar3 & 1 << iVar2 + 6) != 0) {
              uVar4 = uVar4 + 1;
            }
            if ((uVar3 & 1 << iVar2 + 7) != 0) {
              uVar4 = uVar4 + 1;
            }
            iVar2 = iVar2 + 8;
            iVar9 = iVar9 + -1;
          } while (iVar9 != 0);
          if (uVar6 < uVar4) {
            uVar6 = uVar4;
          }
        }
      }
      puVar8 = puVar8 + 0xd8;
    }
  }
  FUN_80255a48();
  return;
}
