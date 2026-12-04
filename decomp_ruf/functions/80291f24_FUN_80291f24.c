// ===== 80291f24 FUN_80291f24 =====

void FUN_80291f24(void)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined *puVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  undefined2 local_38;
  undefined2 local_36;
  ushort local_34;
  byte local_32 [2];
  undefined2 local_30 [24];
  
  FUN_80255a0c();
  uVar7 = 0;
  FUN_8000443c((int)&local_38,0,0x1e);
  uVar6 = 0;
  do {
    iVar2 = (uVar6 & 0xff) * 0x20;
    if (((&DAT_8053d750)[iVar2] != '\0') && ((&DAT_8053d754)[iVar2] == '\x03')) {
      bVar1 = (&DAT_8053d74e)[iVar2];
      uVar3 = uVar7 & 0xff;
      local_32[uVar3 * 6] = bVar1;
      puVar4 = FUN_802aae88(0,(uint)(ushort)(&DAT_8054062e)[(uint)bVar1 * 0x1a]);
      if ((puVar4 != (undefined *)0x0) &&
         ((pcVar5 = *(char **)(puVar4 + 0x10), pcVar5 != (char *)0x0 && (*pcVar5 != '\0')))) {
        local_30[uVar3 * 3] = *(undefined2 *)(pcVar5 + 0x4c);
        local_30[uVar3 * 3 + 1] = *(undefined2 *)(pcVar5 + 0x38);
      }
      uVar7 = uVar7 + 1;
    }
    uVar6 = uVar6 + 1;
  } while (uVar6 < 0x10);
  local_34 = (ushort)uVar7 & 0xff;
  local_38 = DAT_80540a24;
  local_36 = DAT_80540a22;
  (*DAT_8053d94c)(0xf,&local_38);
  FUN_80255a58();
  return;
}
