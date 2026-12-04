// ===== 80288fb8 FUN_80288fb8 =====

void FUN_80288fb8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  undefined *puVar4;
  undefined4 *puVar5;
  undefined4 in_r6;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  int iVar6;
  byte *pbVar7;
  undefined8 extraout_f1;
  undefined4 in_stack_ffffffa8;
  
  pbVar2 = (byte *)FUN_802559fc();
  bVar1 = *pbVar2;
  if (bVar1 == 3) {
    FUN_80289ba4();
    FUN_80289ba4();
    DAT_8050f10e = 0;
    goto LAB_8028928c;
  }
  if (bVar1 < 3) {
    if (bVar1 == 1) {
      FUN_80289ba4();
      pbVar7 = pbVar2 + 2;
      for (iVar6 = 0; iVar6 < (int)(uint)pbVar2[1]; iVar6 = iVar6 + 1) {
        iVar3 = FUN_80287bc4();
        FUN_80289ba4();
        FUN_80289ba4();
        if (iVar3 == 0) {
          FUN_80289ba4();
          puVar4 = FUN_80287c9c();
          if (puVar4 == (undefined *)0x0) {
            puVar5 = &DAT_8050f100;
            iVar6 = 0;
            iVar3 = 6;
            do {
              if (*(char *)((int)puVar5 + 0x4fd) == '\0') {
                puVar4 = &DAT_8050f5a4 + iVar6 * 0x60;
                break;
              }
              puVar5 = puVar5 + 0x18;
              iVar6 = iVar6 + 1;
              iVar3 = iVar3 + -1;
            } while (iVar3 != 0);
          }
          if (puVar4 != (undefined *)0x0) {
            puVar4[0x5c] = 1;
            puVar4[0x59] = 1;
            FUN_80004338((uint)(puVar4 + 0x40),(uint)pbVar7,6);
            FUN_80004338((uint)(puVar4 + 0x46),(uint)(pbVar7 + 6),0x10);
          }
        }
        else {
          FUN_80004338(iVar3 + 0x40,(uint)pbVar7,6);
          FUN_80004338(iVar3 + 0x46,(uint)(pbVar7 + 6),0x10);
          if (*(char *)(iVar3 + 0x5c) == '\x02') {
            *(undefined1 *)(iVar3 + 0x5c) = 3;
          }
          FUN_80004338(0x8050f7fc,(uint)pbVar7,6);
          FUN_80289ba4();
        }
        pbVar7 = pbVar7 + 0x16;
      }
      goto LAB_8028928c;
    }
    if (bVar1 != 0) {
      FUN_80289ba4();
      FUN_80289ba4();
      DAT_8050f10e = 0;
      goto LAB_8028928c;
    }
  }
  else if (bVar1 < 5) {
    FUN_80289ba4();
    FUN_80289ba4();
    if (*(short *)(pbVar2 + 2) == 0) {
      FUN_80289ba4();
    }
    DAT_8050f10e = 0;
    goto LAB_8028928c;
  }
  FUN_802285e4(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80570dc8,
               0x1192,s_Unknown_event_8039241c,in_r6,in_r7,in_r8,in_r9,in_r10,in_stack_ffffffa8);
LAB_8028928c:
  FUN_80255a48();
  return;
}
