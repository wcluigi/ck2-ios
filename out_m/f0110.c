#include "funcs.h"

void F_10301af8(CPU *c) {
  NATIVE_HOOK(0x10301af8u) REGS; LOADALL;
L_10301af8:;
  /* 10301af8 add byte ptr [ebx], cl */ { const u32 m_ = (u32)(ebx); u32 a_ = M8(m_), b_ = (ecx & 0xffu); u32 r_ = (a_ + b_) & 0xffu; SETFC(OP_ADD, a_, b_, r_, 1); M8(m_) = (u8)(r_); }
  /* 10301afa add dword ptr [ebx], ecx */ { const u32 m_ = (u32)(ebx); u32 a_ = M32(m_), b_ = ecx; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); M32(m_) = (u32)(r_); }
  /* 10301afc add cl, byte ptr [ebx] */ { const u32 m_ = (u32)(ebx); u32 a_ = (ecx & 0xffu), b_ = M8(m_); u32 r_ = (a_ + b_) & 0xffu; SETFC(OP_ADD, a_, b_, r_, 1); ecx = (ecx & 0xffffff00u) | ((u32)(r_) & 0xffu); }
  /* 10301afe or ecx, dword ptr [ebx] */ { const u32 m_ = (u32)(ebx); u32 a_ = ecx, b_ = M32(m_); u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
  /* 10301b00 add eax, dword ptr [ebx + ecx] */ { const u32 m_ = (u32)(ebx + ecx); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 10301b03 add eax, 0x8070b06 */ { u32 a_ = eax, b_ = 0x8070b06u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 10301b08 or ecx, dword ptr [ebx] */ { const u32 m_ = (u32)(ebx); u32 a_ = ecx, b_ = M32(m_); u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
  /* 10301b0a or ecx, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); u32 a_ = ecx, b_ = M32(m_); u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
  /* 10301b0c or cl, ah */ { u32 a_ = (ecx & 0xffu), b_ = ((eax >> 8) & 0xffu); u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 1); ecx = (ecx & 0xffffff00u) | ((u32)(r_) & 0xffu); }
  /* 10301b0e int3 */ TRAP(0x10301b0eu, "int3");
}

void F_10301b10(CPU *c) {
  NATIVE_HOOK(0x10301b10u) REGS; LOADALL;
L_10301b10:;
  /* 10301b10 push -1 */ { u32 v_ = 0xffffffffu; esp -= 4; M32(esp) = v_; }
  /* 10301b12 push 0x1030878b */ { u32 v_ = 0x1030878bu; esp -= 4; M32(esp) = v_; }
  /* 10301b17 mov eax, dword ptr fs:[0] */ { const u32 m_ = (u32)(0x0u + c->fs_base); eax = (u32)(M32(m_)); }
  /* 10301b1d push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10301b1e mov dword ptr fs:[0], esp */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(esp); }
  /* 10301b25 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10301b26 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10301b27 push 0x12018 */ { u32 v_ = 0x12018u; esp -= 4; M32(esp) = v_; }
  /* 10301b2c call 0x10302bb4 */ esp -= 4; M32(esp) = 0x10301b31u; SAVEALL; F_10302bb4(c); ABI_CHECK(0x10302bb4u, 0x10301b2cu); RETCHK(0x10301b31u, 0x10301b2cu); LOADALL;
  /* 10301b31 mov esi, eax */ { esi = (u32)(eax); }
  /* 10301b33 add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10301b36 mov dword ptr [esp + 4], esi */ { const u32 m_ = (u32)(esp + 0x4u); M32(m_) = (u32)(esi); }
  /* 10301b3a xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10301b3c cmp esi, eax */ { u32 a_ = esi, b_ = eax; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10301b3e mov dword ptr [esp + 0x10], eax */ { const u32 m_ = (u32)(esp + 0x10u); M32(m_) = (u32)(eax); }
  /* 10301b42 je 0x10301b54 */ if (ZF_) goto L_10301b54;
  /* 10301b44 lea ecx, [esi + 8] */ ecx = (u32)((u32)(esi + 0x8u));
  /* 10301b47 mov dword ptr [esi], 0x1030912c */ { const u32 m_ = (u32)(esi); M32(m_) = (u32)(0x1030912cu); }
  /* 10301b4d call 0x10302680 */ esp -= 4; M32(esp) = 0x10301b52u; SAVEALL; F_10302680(c); ABI_CHECK(0x10302680u, 0x10301b4du); RETCHK(0x10301b52u, 0x10301b4du); LOADALL;
  /* 10301b52 mov eax, esi */ { eax = (u32)(esi); }
L_10301b54:;
  /* 10301b54 mov ecx, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); ecx = (u32)(M32(m_)); }
  /* 10301b58 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10301b59 mov dword ptr fs:[0], ecx */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(ecx); }
  /* 10301b60 add esp, 0x10 */ { u32 a_ = esp, b_ = 0x10u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10301b63 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10301b80(CPU *c) {
  NATIVE_HOOK(0x10301b80u) REGS; LOADALL;
L_10301b80:;
  /* 10301b80 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10301b81 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10301b82 mov edi, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); edi = (u32)(M32(m_)); }
  /* 10301b86 mov eax, dword ptr [edi] */ { const u32 m_ = (u32)(edi); eax = (u32)(M32(m_)); }
  /* 10301b88 lea esi, [ecx + 0x10000] */ esi = (u32)((u32)(ecx + 0x10000u));
  /* 10301b8e push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10301b8f mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301b91 call 0x103028d0 */ esp -= 4; M32(esp) = 0x10301b96u; SAVEALL; F_103028d0(c); ABI_CHECK(0x103028d0u, 0x10301b91u); RETCHK(0x10301b96u, 0x10301b91u); LOADALL;
  /* 10301b96 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10301b99 je 0x10301bf2 */ if (ZF_) goto L_10301bf2;
  /* 10301b9b mov ecx, dword ptr [edi + 4] */ { const u32 m_ = (u32)(edi + 0x4u); ecx = (u32)(M32(m_)); }
  /* 10301b9e push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10301b9f mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301ba1 call 0x103028d0 */ esp -= 4; M32(esp) = 0x10301ba6u; SAVEALL; F_103028d0(c); ABI_CHECK(0x103028d0u, 0x10301ba1u); RETCHK(0x10301ba6u, 0x10301ba1u); LOADALL;
  /* 10301ba6 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10301ba9 je 0x10301bf2 */ if (ZF_) goto L_10301bf2;
  /* 10301bab mov edx, dword ptr [edi + 8] */ { const u32 m_ = (u32)(edi + 0x8u); edx = (u32)(M32(m_)); }
  /* 10301bae push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10301baf mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301bb1 call 0x103028d0 */ esp -= 4; M32(esp) = 0x10301bb6u; SAVEALL; F_103028d0(c); ABI_CHECK(0x103028d0u, 0x10301bb1u); RETCHK(0x10301bb6u, 0x10301bb1u); LOADALL;
  /* 10301bb6 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10301bb9 je 0x10301bf2 */ if (ZF_) goto L_10301bf2;
  /* 10301bbb push 0x20 */ { u32 v_ = 0x20u; esp -= 4; M32(esp) = v_; }
  /* 10301bbd lea eax, [edi + 0xc] */ eax = (u32)((u32)(edi + 0xcu));
  /* 10301bc0 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10301bc1 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301bc3 call 0x103029c0 */ esp -= 4; M32(esp) = 0x10301bc8u; SAVEALL; F_103029c0(c); ABI_CHECK(0x103029c0u, 0x10301bc3u); RETCHK(0x10301bc8u, 0x10301bc3u); LOADALL;
  /* 10301bc8 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10301bcb je 0x10301bf2 */ if (ZF_) goto L_10301bf2;
  /* 10301bcd mov ecx, dword ptr [edi + 0x2c] */ { const u32 m_ = (u32)(edi + 0x2cu); ecx = (u32)(M32(m_)); }
  /* 10301bd0 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10301bd1 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301bd3 call 0x103028d0 */ esp -= 4; M32(esp) = 0x10301bd8u; SAVEALL; F_103028d0(c); ABI_CHECK(0x103028d0u, 0x10301bd3u); RETCHK(0x10301bd8u, 0x10301bd3u); LOADALL;
  /* 10301bd8 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10301bdb je 0x10301bf2 */ if (ZF_) goto L_10301bf2;
  /* 10301bdd push 0x80 */ { u32 v_ = 0x80u; esp -= 4; M32(esp) = v_; }
  /* 10301be2 add edi, 0x30 */ { u32 a_ = edi, b_ = 0x30u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10301be5 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10301be6 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301be8 call 0x103029c0 */ esp -= 4; M32(esp) = 0x10301bedu; SAVEALL; F_103029c0(c); ABI_CHECK(0x103029c0u, 0x10301be8u); RETCHK(0x10301bedu, 0x10301be8u); LOADALL;
  /* 10301bed cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10301bf0 jne 0x10301bfa */ if (!ZF_) goto L_10301bfa;
L_10301bf2:;
  /* 10301bf2 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10301bf3 or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10301bf6 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10301bf7 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10301bfa:;
  /* 10301bfa mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301bfc call 0x103027a0 */ esp -= 4; M32(esp) = 0x10301c01u; SAVEALL; F_103027a0(c); ABI_CHECK(0x103027a0u, 0x10301bfcu); RETCHK(0x10301c01u, 0x10301bfcu); LOADALL;
  /* 10301c01 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10301c02 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10301c03 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10301c10(CPU *c) {
  NATIVE_HOOK(0x10301c10u) REGS; LOADALL;
L_10301c10:;
  /* 10301c10 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10301c11 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10301c12 mov edi, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); edi = (u32)(M32(m_)); }
  /* 10301c16 lea esi, [ecx + 0x10000] */ esi = (u32)((u32)(ecx + 0x10000u));
  /* 10301c1c push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10301c1d mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301c1f call 0x10302890 */ esp -= 4; M32(esp) = 0x10301c24u; SAVEALL; F_10302890(c); ABI_CHECK(0x10302890u, 0x10301c1fu); RETCHK(0x10301c24u, 0x10301c1fu); LOADALL;
  /* 10301c24 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10301c27 jne 0x10301c31 */ if (!ZF_) goto L_10301c31;
L_10301c29:;
  /* 10301c29 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10301c2a or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10301c2d pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10301c2e ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10301c31:;
  /* 10301c31 lea eax, [edi + 4] */ eax = (u32)((u32)(edi + 0x4u));
  /* 10301c34 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10301c35 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301c37 call 0x10302890 */ esp -= 4; M32(esp) = 0x10301c3cu; SAVEALL; F_10302890(c); ABI_CHECK(0x10302890u, 0x10301c37u); RETCHK(0x10301c3cu, 0x10301c37u); LOADALL;
  /* 10301c3c cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10301c3f je 0x10301c29 */ if (ZF_) goto L_10301c29;
  /* 10301c41 lea ecx, [edi + 8] */ ecx = (u32)((u32)(edi + 0x8u));
  /* 10301c44 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10301c45 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301c47 call 0x10302890 */ esp -= 4; M32(esp) = 0x10301c4cu; SAVEALL; F_10302890(c); ABI_CHECK(0x10302890u, 0x10301c47u); RETCHK(0x10301c4cu, 0x10301c47u); LOADALL;
  /* 10301c4c cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10301c4f je 0x10301c29 */ if (ZF_) goto L_10301c29;
  /* 10301c51 push 0x20 */ { u32 v_ = 0x20u; esp -= 4; M32(esp) = v_; }
  /* 10301c53 lea edx, [edi + 0xc] */ edx = (u32)((u32)(edi + 0xcu));
  /* 10301c56 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10301c57 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301c59 call 0x10302910 */ esp -= 4; M32(esp) = 0x10301c5eu; SAVEALL; F_10302910(c); ABI_CHECK(0x10302910u, 0x10301c59u); RETCHK(0x10301c5eu, 0x10301c59u); LOADALL;
  /* 10301c5e cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10301c61 je 0x10301c29 */ if (ZF_) goto L_10301c29;
  /* 10301c63 lea eax, [edi + 0x2c] */ eax = (u32)((u32)(edi + 0x2cu));
  /* 10301c66 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10301c67 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301c69 call 0x10302890 */ esp -= 4; M32(esp) = 0x10301c6eu; SAVEALL; F_10302890(c); ABI_CHECK(0x10302890u, 0x10301c69u); RETCHK(0x10301c6eu, 0x10301c69u); LOADALL;
  /* 10301c6e cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10301c71 je 0x10301c29 */ if (ZF_) goto L_10301c29;
  /* 10301c73 push 0x80 */ { u32 v_ = 0x80u; esp -= 4; M32(esp) = v_; }
  /* 10301c78 add edi, 0x30 */ { u32 a_ = edi, b_ = 0x30u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10301c7b push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10301c7c mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301c7e call 0x10302910 */ esp -= 4; M32(esp) = 0x10301c83u; SAVEALL; F_10302910(c); ABI_CHECK(0x10302910u, 0x10301c7eu); RETCHK(0x10301c83u, 0x10301c7eu); LOADALL;
  /* 10301c83 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10301c84 neg eax */ { u32 a_ = eax; u32 r_ = (0u - a_) & 0xffffffffu; eax = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
  /* 10301c86 sbb eax, eax */ { u32 a_ = eax, b_ = eax; u32 ci_ = CF_; u32 r_ = (a_ - b_ - ci_) & 0xffffffffu; u32 co_ = ci_ ? (a_ <= b_) : (a_ < b_); u32 of_ = (((a_ ^ b_) & (a_ ^ r_)) & SIGNB(4)) != 0; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, co_, 0, 0, 4); eax = (u32)(r_); }
  /* 10301c88 and eax, 0xb1 */ { u32 a_ = eax, b_ = 0xb1u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10301c8d pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10301c8e dec eax */ { u32 a_ = eax; u32 r_ = (a_ - 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 10301c8f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10301c90 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10301ca0(CPU *c) {
  NATIVE_HOOK(0x10301ca0u) REGS; LOADALL;
L_10301ca0:;
  /* 10301ca0 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10301ca1 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10301ca2 mov edi, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); edi = (u32)(M32(m_)); }
  /* 10301ca6 lea esi, [ecx + 0x10000] */ esi = (u32)((u32)(ecx + 0x10000u));
  /* 10301cac push 0x20 */ { u32 v_ = 0x20u; esp -= 4; M32(esp) = v_; }
  /* 10301cae push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10301caf mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301cb1 call 0x103029c0 */ esp -= 4; M32(esp) = 0x10301cb6u; SAVEALL; F_103029c0(c); ABI_CHECK(0x103029c0u, 0x10301cb1u); RETCHK(0x10301cb6u, 0x10301cb1u); LOADALL;
  /* 10301cb6 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10301cb9 je 0x10301ceb */ if (ZF_) goto L_10301ceb;
  /* 10301cbb mov eax, dword ptr [edi + 0x20] */ { const u32 m_ = (u32)(edi + 0x20u); eax = (u32)(M32(m_)); }
  /* 10301cbe push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10301cbf mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301cc1 call 0x103028d0 */ esp -= 4; M32(esp) = 0x10301cc6u; SAVEALL; F_103028d0(c); ABI_CHECK(0x103028d0u, 0x10301cc1u); RETCHK(0x10301cc6u, 0x10301cc1u); LOADALL;
  /* 10301cc6 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10301cc9 je 0x10301ceb */ if (ZF_) goto L_10301ceb;
  /* 10301ccb mov ecx, dword ptr [edi + 0x24] */ { const u32 m_ = (u32)(edi + 0x24u); ecx = (u32)(M32(m_)); }
  /* 10301cce push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10301ccf mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301cd1 call 0x103028d0 */ esp -= 4; M32(esp) = 0x10301cd6u; SAVEALL; F_103028d0(c); ABI_CHECK(0x103028d0u, 0x10301cd1u); RETCHK(0x10301cd6u, 0x10301cd1u); LOADALL;
  /* 10301cd6 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10301cd9 je 0x10301ceb */ if (ZF_) goto L_10301ceb;
  /* 10301cdb mov edx, dword ptr [edi + 0x28] */ { const u32 m_ = (u32)(edi + 0x28u); edx = (u32)(M32(m_)); }
  /* 10301cde push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10301cdf mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301ce1 call 0x103028d0 */ esp -= 4; M32(esp) = 0x10301ce6u; SAVEALL; F_103028d0(c); ABI_CHECK(0x103028d0u, 0x10301ce1u); RETCHK(0x10301ce6u, 0x10301ce1u); LOADALL;
  /* 10301ce6 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10301ce9 jne 0x10301cf3 */ if (!ZF_) goto L_10301cf3;
L_10301ceb:;
  /* 10301ceb pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10301cec or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10301cef pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10301cf0 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10301cf3:;
  /* 10301cf3 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301cf5 call 0x103027a0 */ esp -= 4; M32(esp) = 0x10301cfau; SAVEALL; F_103027a0(c); ABI_CHECK(0x103027a0u, 0x10301cf5u); RETCHK(0x10301cfau, 0x10301cf5u); LOADALL;
  /* 10301cfa pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10301cfb pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10301cfc ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10301d00(CPU *c) {
  NATIVE_HOOK(0x10301d00u) REGS; LOADALL;
L_10301d00:;
  /* 10301d00 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10301d01 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10301d02 mov edi, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); edi = (u32)(M32(m_)); }
  /* 10301d06 lea esi, [ecx + 0x10000] */ esi = (u32)((u32)(ecx + 0x10000u));
  /* 10301d0c push 0x20 */ { u32 v_ = 0x20u; esp -= 4; M32(esp) = v_; }
  /* 10301d0e push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10301d0f mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301d11 call 0x10302910 */ esp -= 4; M32(esp) = 0x10301d16u; SAVEALL; F_10302910(c); ABI_CHECK(0x10302910u, 0x10301d11u); RETCHK(0x10301d16u, 0x10301d11u); LOADALL;
  /* 10301d16 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10301d19 jne 0x10301d23 */ if (!ZF_) goto L_10301d23;
L_10301d1b:;
  /* 10301d1b pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10301d1c or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10301d1f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10301d20 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10301d23:;
  /* 10301d23 lea eax, [edi + 0x20] */ eax = (u32)((u32)(edi + 0x20u));
  /* 10301d26 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10301d27 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301d29 call 0x10302890 */ esp -= 4; M32(esp) = 0x10301d2eu; SAVEALL; F_10302890(c); ABI_CHECK(0x10302890u, 0x10301d29u); RETCHK(0x10301d2eu, 0x10301d29u); LOADALL;
  /* 10301d2e cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10301d31 je 0x10301d1b */ if (ZF_) goto L_10301d1b;
  /* 10301d33 lea ecx, [edi + 0x24] */ ecx = (u32)((u32)(edi + 0x24u));
  /* 10301d36 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10301d37 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301d39 call 0x10302890 */ esp -= 4; M32(esp) = 0x10301d3eu; SAVEALL; F_10302890(c); ABI_CHECK(0x10302890u, 0x10301d39u); RETCHK(0x10301d3eu, 0x10301d39u); LOADALL;
  /* 10301d3e cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10301d41 je 0x10301d1b */ if (ZF_) goto L_10301d1b;
  /* 10301d43 add edi, 0x28 */ { u32 a_ = edi, b_ = 0x28u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10301d46 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10301d47 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301d49 call 0x10302890 */ esp -= 4; M32(esp) = 0x10301d4eu; SAVEALL; F_10302890(c); ABI_CHECK(0x10302890u, 0x10301d49u); RETCHK(0x10301d4eu, 0x10301d49u); LOADALL;
  /* 10301d4e inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10301d4f neg eax */ { u32 a_ = eax; u32 r_ = (0u - a_) & 0xffffffffu; eax = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
  /* 10301d51 sbb eax, eax */ { u32 a_ = eax, b_ = eax; u32 ci_ = CF_; u32 r_ = (a_ - b_ - ci_) & 0xffffffffu; u32 co_ = ci_ ? (a_ <= b_) : (a_ < b_); u32 of_ = (((a_ ^ b_) & (a_ ^ r_)) & SIGNB(4)) != 0; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, co_, 0, 0, 4); eax = (u32)(r_); }
  /* 10301d53 and eax, 0x2d */ { u32 a_ = eax, b_ = 0x2du; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10301d56 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10301d57 dec eax */ { u32 a_ = eax; u32 r_ = (a_ - 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 10301d58 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10301d59 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10301d60(CPU *c) {
  NATIVE_HOOK(0x10301d60u) REGS; LOADALL;
L_10301d60:;
  /* 10301d60 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10301d61 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10301d62 mov edi, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); edi = (u32)(M32(m_)); }
  /* 10301d66 lea esi, [ecx + 0x10000] */ esi = (u32)((u32)(ecx + 0x10000u));
  /* 10301d6c push 0x20 */ { u32 v_ = 0x20u; esp -= 4; M32(esp) = v_; }
  /* 10301d6e push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10301d6f mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301d71 call 0x103029c0 */ esp -= 4; M32(esp) = 0x10301d76u; SAVEALL; F_103029c0(c); ABI_CHECK(0x103029c0u, 0x10301d71u); RETCHK(0x10301d76u, 0x10301d71u); LOADALL;
  /* 10301d76 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10301d79 je 0x10301dd3 */ if (ZF_) goto L_10301dd3;
  /* 10301d7b xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10301d7d mov ax, word ptr [edi + 0x20] */ { const u32 m_ = (u32)(edi + 0x20u); eax = (eax & 0xffff0000u) | ((u32)(M16(m_)) & 0xffffu); }
  /* 10301d81 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301d83 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10301d84 call 0x10302810 */ esp -= 4; M32(esp) = 0x10301d89u; SAVEALL; F_10302810(c); ABI_CHECK(0x10302810u, 0x10301d84u); RETCHK(0x10301d89u, 0x10301d84u); LOADALL;
  /* 10301d89 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10301d8c je 0x10301dd3 */ if (ZF_) goto L_10301dd3;
  /* 10301d8e mov ecx, dword ptr [edi + 0x24] */ { const u32 m_ = (u32)(edi + 0x24u); ecx = (u32)(M32(m_)); }
  /* 10301d91 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10301d92 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301d94 call 0x103028d0 */ esp -= 4; M32(esp) = 0x10301d99u; SAVEALL; F_103028d0(c); ABI_CHECK(0x103028d0u, 0x10301d94u); RETCHK(0x10301d99u, 0x10301d94u); LOADALL;
  /* 10301d99 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10301d9c je 0x10301dd3 */ if (ZF_) goto L_10301dd3;
  /* 10301d9e mov edx, dword ptr [edi + 0x28] */ { const u32 m_ = (u32)(edi + 0x28u); edx = (u32)(M32(m_)); }
  /* 10301da1 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10301da2 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301da4 call 0x103028d0 */ esp -= 4; M32(esp) = 0x10301da9u; SAVEALL; F_103028d0(c); ABI_CHECK(0x103028d0u, 0x10301da4u); RETCHK(0x10301da9u, 0x10301da4u); LOADALL;
  /* 10301da9 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10301dac je 0x10301dd3 */ if (ZF_) goto L_10301dd3;
  /* 10301dae mov eax, dword ptr [edi + 0x2c] */ { const u32 m_ = (u32)(edi + 0x2cu); eax = (u32)(M32(m_)); }
  /* 10301db1 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10301db2 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301db4 call 0x103028d0 */ esp -= 4; M32(esp) = 0x10301db9u; SAVEALL; F_103028d0(c); ABI_CHECK(0x103028d0u, 0x10301db4u); RETCHK(0x10301db9u, 0x10301db4u); LOADALL;
  /* 10301db9 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10301dbc je 0x10301dd3 */ if (ZF_) goto L_10301dd3;
  /* 10301dbe push 0x80 */ { u32 v_ = 0x80u; esp -= 4; M32(esp) = v_; }
  /* 10301dc3 add edi, 0x30 */ { u32 a_ = edi, b_ = 0x30u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10301dc6 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10301dc7 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301dc9 call 0x103029c0 */ esp -= 4; M32(esp) = 0x10301dceu; SAVEALL; F_103029c0(c); ABI_CHECK(0x103029c0u, 0x10301dc9u); RETCHK(0x10301dceu, 0x10301dc9u); LOADALL;
  /* 10301dce cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10301dd1 jne 0x10301ddb */ if (!ZF_) goto L_10301ddb;
L_10301dd3:;
  /* 10301dd3 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10301dd4 or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10301dd7 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10301dd8 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10301ddb:;
  /* 10301ddb mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301ddd call 0x103027a0 */ esp -= 4; M32(esp) = 0x10301de2u; SAVEALL; F_103027a0(c); ABI_CHECK(0x103027a0u, 0x10301dddu); RETCHK(0x10301de2u, 0x10301dddu); LOADALL;
  /* 10301de2 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10301de3 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10301de4 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10301df0(CPU *c) {
  NATIVE_HOOK(0x10301df0u) REGS; LOADALL;
L_10301df0:;
  /* 10301df0 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10301df1 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10301df2 mov edi, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); edi = (u32)(M32(m_)); }
  /* 10301df6 lea esi, [ecx + 0x10000] */ esi = (u32)((u32)(ecx + 0x10000u));
  /* 10301dfc push 0x20 */ { u32 v_ = 0x20u; esp -= 4; M32(esp) = v_; }
  /* 10301dfe push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10301dff mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301e01 call 0x10302910 */ esp -= 4; M32(esp) = 0x10301e06u; SAVEALL; F_10302910(c); ABI_CHECK(0x10302910u, 0x10301e01u); RETCHK(0x10301e06u, 0x10301e01u); LOADALL;
  /* 10301e06 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10301e09 jne 0x10301e13 */ if (!ZF_) goto L_10301e13;
L_10301e0b:;
  /* 10301e0b pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10301e0c or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10301e0f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10301e10 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10301e13:;
  /* 10301e13 lea eax, [edi + 0x20] */ eax = (u32)((u32)(edi + 0x20u));
  /* 10301e16 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10301e17 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301e19 call 0x10302850 */ esp -= 4; M32(esp) = 0x10301e1eu; SAVEALL; F_10302850(c); ABI_CHECK(0x10302850u, 0x10301e19u); RETCHK(0x10301e1eu, 0x10301e19u); LOADALL;
  /* 10301e1e cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10301e21 je 0x10301e0b */ if (ZF_) goto L_10301e0b;
  /* 10301e23 lea ecx, [edi + 0x24] */ ecx = (u32)((u32)(edi + 0x24u));
  /* 10301e26 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10301e27 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301e29 call 0x10302890 */ esp -= 4; M32(esp) = 0x10301e2eu; SAVEALL; F_10302890(c); ABI_CHECK(0x10302890u, 0x10301e29u); RETCHK(0x10301e2eu, 0x10301e29u); LOADALL;
  /* 10301e2e cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10301e31 je 0x10301e0b */ if (ZF_) goto L_10301e0b;
  /* 10301e33 lea edx, [edi + 0x28] */ edx = (u32)((u32)(edi + 0x28u));
  /* 10301e36 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10301e37 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301e39 call 0x10302890 */ esp -= 4; M32(esp) = 0x10301e3eu; SAVEALL; F_10302890(c); ABI_CHECK(0x10302890u, 0x10301e39u); RETCHK(0x10301e3eu, 0x10301e39u); LOADALL;
  /* 10301e3e cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10301e41 je 0x10301e0b */ if (ZF_) goto L_10301e0b;
  /* 10301e43 lea eax, [edi + 0x2c] */ eax = (u32)((u32)(edi + 0x2cu));
  /* 10301e46 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10301e47 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301e49 call 0x10302890 */ esp -= 4; M32(esp) = 0x10301e4eu; SAVEALL; F_10302890(c); ABI_CHECK(0x10302890u, 0x10301e49u); RETCHK(0x10301e4eu, 0x10301e49u); LOADALL;
  /* 10301e4e cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10301e51 je 0x10301e0b */ if (ZF_) goto L_10301e0b;
  /* 10301e53 push 0x80 */ { u32 v_ = 0x80u; esp -= 4; M32(esp) = v_; }
  /* 10301e58 add edi, 0x30 */ { u32 a_ = edi, b_ = 0x30u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10301e5b push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10301e5c mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301e5e call 0x10302910 */ esp -= 4; M32(esp) = 0x10301e63u; SAVEALL; F_10302910(c); ABI_CHECK(0x10302910u, 0x10301e5eu); RETCHK(0x10301e63u, 0x10301e5eu); LOADALL;
  /* 10301e63 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10301e64 neg eax */ { u32 a_ = eax; u32 r_ = (0u - a_) & 0xffffffffu; eax = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
  /* 10301e66 sbb eax, eax */ { u32 a_ = eax, b_ = eax; u32 ci_ = CF_; u32 r_ = (a_ - b_ - ci_) & 0xffffffffu; u32 co_ = ci_ ? (a_ <= b_) : (a_ < b_); u32 of_ = (((a_ ^ b_) & (a_ ^ r_)) & SIGNB(4)) != 0; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, co_, 0, 0, 4); eax = (u32)(r_); }
  /* 10301e68 and eax, 0xb1 */ { u32 a_ = eax, b_ = 0xb1u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10301e6d pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10301e6e dec eax */ { u32 a_ = eax; u32 r_ = (a_ - 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 10301e6f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10301e70 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10301e80(CPU *c) {
  NATIVE_HOOK(0x10301e80u) REGS; LOADALL;
L_10301e80:;
  /* 10301e80 add ecx, 0x10000 */ { u32 a_ = ecx, b_ = 0x10000u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 10301e86 call 0x103027a0 */ esp -= 4; M32(esp) = 0x10301e8bu; SAVEALL; F_103027a0(c); ABI_CHECK(0x103027a0u, 0x10301e86u); RETCHK(0x10301e8bu, 0x10301e86u); LOADALL;
  /* 10301e8b ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10301e90(CPU *c) {
  NATIVE_HOOK(0x10301e90u) REGS; LOADALL;
L_10301e90:;
  /* 10301e90 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10301e91 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10301e92 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10301e93 mov edi, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); edi = (u32)(M32(m_)); }
  /* 10301e97 mov eax, dword ptr [edi] */ { const u32 m_ = (u32)(edi); eax = (u32)(M32(m_)); }
  /* 10301e99 mov ebx, ecx */ { ebx = (u32)(ecx); }
  /* 10301e9b lea esi, [ebx + 0x10000] */ esi = (u32)((u32)(ebx + 0x10000u));
  /* 10301ea1 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10301ea2 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301ea4 call 0x103028d0 */ esp -= 4; M32(esp) = 0x10301ea9u; SAVEALL; F_103028d0(c); ABI_CHECK(0x103028d0u, 0x10301ea4u); RETCHK(0x10301ea9u, 0x10301ea4u); LOADALL;
  /* 10301ea9 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10301eac je 0x10301ed0 */ if (ZF_) goto L_10301ed0;
  /* 10301eae xor ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
  /* 10301eb0 mov cl, byte ptr [edi + 4] */ { const u32 m_ = (u32)(edi + 0x4u); ecx = (ecx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10301eb3 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10301eb4 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301eb6 call 0x103027b0 */ esp -= 4; M32(esp) = 0x10301ebbu; SAVEALL; F_103027b0(c); ABI_CHECK(0x103027b0u, 0x10301eb6u); RETCHK(0x10301ebbu, 0x10301eb6u); LOADALL;
  /* 10301ebb cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10301ebe je 0x10301ed0 */ if (ZF_) goto L_10301ed0;
  /* 10301ec0 add edi, 8 */ { u32 a_ = edi, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10301ec3 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10301ec4 mov ecx, ebx */ { ecx = (u32)(ebx); }
  /* 10301ec6 call 0x10301b80 */ esp -= 4; M32(esp) = 0x10301ecbu; SAVEALL; F_10301b80(c); ABI_CHECK(0x10301b80u, 0x10301ec6u); RETCHK(0x10301ecbu, 0x10301ec6u); LOADALL;
  /* 10301ecb cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10301ece jne 0x10301ed9 */ if (!ZF_) goto L_10301ed9;
L_10301ed0:;
  /* 10301ed0 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10301ed1 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10301ed2 or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10301ed5 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10301ed6 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10301ed9:;
  /* 10301ed9 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301edb call 0x103027a0 */ esp -= 4; M32(esp) = 0x10301ee0u; SAVEALL; F_103027a0(c); ABI_CHECK(0x103027a0u, 0x10301edbu); RETCHK(0x10301ee0u, 0x10301edbu); LOADALL;
  /* 10301ee0 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10301ee1 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10301ee2 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10301ee3 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10301ef0(CPU *c) {
  NATIVE_HOOK(0x10301ef0u) REGS; LOADALL;
L_10301ef0:;
  /* 10301ef0 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10301ef1 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10301ef2 mov ebx, ecx */ { ebx = (u32)(ecx); }
  /* 10301ef4 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10301ef5 mov edi, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); edi = (u32)(M32(m_)); }
  /* 10301ef9 lea esi, [ebx + 0x10000] */ esi = (u32)((u32)(ebx + 0x10000u));
  /* 10301eff push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10301f00 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301f02 call 0x10302890 */ esp -= 4; M32(esp) = 0x10301f07u; SAVEALL; F_10302890(c); ABI_CHECK(0x10302890u, 0x10301f02u); RETCHK(0x10301f07u, 0x10301f02u); LOADALL;
  /* 10301f07 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10301f0a jne 0x10301f15 */ if (!ZF_) goto L_10301f15;
L_10301f0c:;
  /* 10301f0c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10301f0d pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10301f0e or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10301f11 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10301f12 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10301f15:;
  /* 10301f15 lea eax, [edi + 4] */ eax = (u32)((u32)(edi + 0x4u));
  /* 10301f18 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10301f19 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301f1b call 0x103027e0 */ esp -= 4; M32(esp) = 0x10301f20u; SAVEALL; F_103027e0(c); ABI_CHECK(0x103027e0u, 0x10301f1bu); RETCHK(0x10301f20u, 0x10301f1bu); LOADALL;
  /* 10301f20 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10301f23 je 0x10301f0c */ if (ZF_) goto L_10301f0c;
  /* 10301f25 add edi, 8 */ { u32 a_ = edi, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10301f28 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10301f29 mov ecx, ebx */ { ecx = (u32)(ebx); }
  /* 10301f2b call 0x10301c10 */ esp -= 4; M32(esp) = 0x10301f30u; SAVEALL; F_10301c10(c); ABI_CHECK(0x10301c10u, 0x10301f2bu); RETCHK(0x10301f30u, 0x10301f2bu); LOADALL;
  /* 10301f30 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10301f31 neg eax */ { u32 a_ = eax; u32 r_ = (0u - a_) & 0xffffffffu; eax = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
  /* 10301f33 sbb eax, eax */ { u32 a_ = eax, b_ = eax; u32 ci_ = CF_; u32 r_ = (a_ - b_ - ci_) & 0xffffffffu; u32 co_ = ci_ ? (a_ <= b_) : (a_ < b_); u32 of_ = (((a_ ^ b_) & (a_ ^ r_)) & SIGNB(4)) != 0; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, co_, 0, 0, 4); eax = (u32)(r_); }
  /* 10301f35 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10301f36 and eax, 0xb9 */ { u32 a_ = eax, b_ = 0xb9u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10301f3b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10301f3c dec eax */ { u32 a_ = eax; u32 r_ = (a_ - 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 10301f3d pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10301f3e ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10301f50(CPU *c) {
  NATIVE_HOOK(0x10301f50u) REGS; LOADALL;
L_10301f50:;
  /* 10301f50 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10301f51 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10301f52 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10301f53 mov edi, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); edi = (u32)(M32(m_)); }
  /* 10301f57 mov eax, dword ptr [edi] */ { const u32 m_ = (u32)(edi); eax = (u32)(M32(m_)); }
  /* 10301f59 mov ebx, ecx */ { ebx = (u32)(ecx); }
  /* 10301f5b lea esi, [ebx + 0x10000] */ esi = (u32)((u32)(ebx + 0x10000u));
  /* 10301f61 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10301f62 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301f64 call 0x103028d0 */ esp -= 4; M32(esp) = 0x10301f69u; SAVEALL; F_103028d0(c); ABI_CHECK(0x103028d0u, 0x10301f64u); RETCHK(0x10301f69u, 0x10301f64u); LOADALL;
  /* 10301f69 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10301f6c je 0x10301fa2 */ if (ZF_) goto L_10301fa2;
  /* 10301f6e push 0x20 */ { u32 v_ = 0x20u; esp -= 4; M32(esp) = v_; }
  /* 10301f70 lea ecx, [edi + 4] */ ecx = (u32)((u32)(edi + 0x4u));
  /* 10301f73 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10301f74 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301f76 call 0x103029c0 */ esp -= 4; M32(esp) = 0x10301f7bu; SAVEALL; F_103029c0(c); ABI_CHECK(0x103029c0u, 0x10301f76u); RETCHK(0x10301f7bu, 0x10301f76u); LOADALL;
  /* 10301f7b cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10301f7e je 0x10301fa2 */ if (ZF_) goto L_10301fa2;
  /* 10301f80 xor edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 10301f82 mov dl, byte ptr [edi + 0x24] */ { const u32 m_ = (u32)(edi + 0x24u); edx = (edx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10301f85 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301f87 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10301f88 call 0x103027b0 */ esp -= 4; M32(esp) = 0x10301f8du; SAVEALL; F_103027b0(c); ABI_CHECK(0x103027b0u, 0x10301f88u); RETCHK(0x10301f8du, 0x10301f88u); LOADALL;
  /* 10301f8d cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10301f90 je 0x10301fa2 */ if (ZF_) goto L_10301fa2;
  /* 10301f92 add edi, 0x28 */ { u32 a_ = edi, b_ = 0x28u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10301f95 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10301f96 mov ecx, ebx */ { ecx = (u32)(ebx); }
  /* 10301f98 call 0x10301ca0 */ esp -= 4; M32(esp) = 0x10301f9du; SAVEALL; F_10301ca0(c); ABI_CHECK(0x10301ca0u, 0x10301f98u); RETCHK(0x10301f9du, 0x10301f98u); LOADALL;
  /* 10301f9d cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10301fa0 jne 0x10301fab */ if (!ZF_) goto L_10301fab;
L_10301fa2:;
  /* 10301fa2 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10301fa3 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10301fa4 or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10301fa7 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10301fa8 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10301fab:;
  /* 10301fab mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301fad call 0x103027a0 */ esp -= 4; M32(esp) = 0x10301fb2u; SAVEALL; F_103027a0(c); ABI_CHECK(0x103027a0u, 0x10301fadu); RETCHK(0x10301fb2u, 0x10301fadu); LOADALL;
  /* 10301fb2 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10301fb3 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10301fb4 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10301fb5 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10301fc0(CPU *c) {
  NATIVE_HOOK(0x10301fc0u) REGS; LOADALL;
L_10301fc0:;
  /* 10301fc0 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10301fc1 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10301fc2 mov ebx, ecx */ { ebx = (u32)(ecx); }
  /* 10301fc4 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10301fc5 mov edi, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); edi = (u32)(M32(m_)); }
  /* 10301fc9 lea esi, [ebx + 0x10000] */ esi = (u32)((u32)(ebx + 0x10000u));
  /* 10301fcf push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10301fd0 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301fd2 call 0x10302890 */ esp -= 4; M32(esp) = 0x10301fd7u; SAVEALL; F_10302890(c); ABI_CHECK(0x10302890u, 0x10301fd2u); RETCHK(0x10301fd7u, 0x10301fd2u); LOADALL;
  /* 10301fd7 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10301fda jne 0x10301fe5 */ if (!ZF_) goto L_10301fe5;
L_10301fdc:;
  /* 10301fdc pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10301fdd pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10301fde or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10301fe1 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10301fe2 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10301fe5:;
  /* 10301fe5 push 0x20 */ { u32 v_ = 0x20u; esp -= 4; M32(esp) = v_; }
  /* 10301fe7 lea eax, [edi + 4] */ eax = (u32)((u32)(edi + 0x4u));
  /* 10301fea push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10301feb mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301fed call 0x10302910 */ esp -= 4; M32(esp) = 0x10301ff2u; SAVEALL; F_10302910(c); ABI_CHECK(0x10302910u, 0x10301fedu); RETCHK(0x10301ff2u, 0x10301fedu); LOADALL;
  /* 10301ff2 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10301ff5 je 0x10301fdc */ if (ZF_) goto L_10301fdc;
  /* 10301ff7 lea ecx, [edi + 0x24] */ ecx = (u32)((u32)(edi + 0x24u));
  /* 10301ffa push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10301ffb mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10301ffd call 0x103027e0 */ esp -= 4; M32(esp) = 0x10302002u; SAVEALL; F_103027e0(c); ABI_CHECK(0x103027e0u, 0x10301ffdu); RETCHK(0x10302002u, 0x10301ffdu); LOADALL;
  /* 10302002 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10302005 je 0x10301fdc */ if (ZF_) goto L_10301fdc;
  /* 10302007 add edi, 0x28 */ { u32 a_ = edi, b_ = 0x28u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 1030200a push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1030200b mov ecx, ebx */ { ecx = (u32)(ebx); }
  /* 1030200d call 0x10301d00 */ esp -= 4; M32(esp) = 0x10302012u; SAVEALL; F_10301d00(c); ABI_CHECK(0x10301d00u, 0x1030200du); RETCHK(0x10302012u, 0x1030200du); LOADALL;
  /* 10302012 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10302013 neg eax */ { u32 a_ = eax; u32 r_ = (0u - a_) & 0xffffffffu; eax = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
  /* 10302015 sbb eax, eax */ { u32 a_ = eax, b_ = eax; u32 ci_ = CF_; u32 r_ = (a_ - b_ - ci_) & 0xffffffffu; u32 co_ = ci_ ? (a_ <= b_) : (a_ < b_); u32 of_ = (((a_ ^ b_) & (a_ ^ r_)) & SIGNB(4)) != 0; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, co_, 0, 0, 4); eax = (u32)(r_); }
  /* 10302017 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10302018 and eax, 0x55 */ { u32 a_ = eax, b_ = 0x55u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1030201b pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030201c dec eax */ { u32 a_ = eax; u32 r_ = (a_ - 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 1030201d pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 1030201e ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10302030(CPU *c) {
  NATIVE_HOOK(0x10302030u) REGS; LOADALL;
L_10302030:;
  /* 10302030 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10302031 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10302032 mov ebx, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); ebx = (u32)(M32(m_)); }
  /* 10302036 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10302038 mov ax, word ptr [ebx] */ { const u32 m_ = (u32)(ebx); eax = (eax & 0xffff0000u) | ((u32)(M16(m_)) & 0xffffu); }
  /* 1030203b push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 1030203c mov ebp, ecx */ { ebp = (u32)(ecx); }
  /* 1030203e push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1030203f lea esi, [ebp + 0x10000] */ esi = (u32)((u32)(ebp + 0x10000u));
  /* 10302045 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10302047 mov dword ptr [esp + 0xc], esi */ { const u32 m_ = (u32)(esp + 0xcu); M32(m_) = (u32)(esi); }
  /* 1030204b push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1030204c call 0x10302810 */ esp -= 4; M32(esp) = 0x10302051u; SAVEALL; F_10302810(c); ABI_CHECK(0x10302810u, 0x1030204cu); RETCHK(0x10302051u, 0x1030204cu); LOADALL;
  /* 10302051 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10302054 je 0x10302069 */ if (ZF_) goto L_10302069;
  /* 10302056 xor ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
  /* 10302058 mov cx, word ptr [ebx + 2] */ { const u32 m_ = (u32)(ebx + 0x2u); ecx = (ecx & 0xffff0000u) | ((u32)(M16(m_)) & 0xffffu); }
  /* 1030205c push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 1030205d mov ecx, esi */ { ecx = (u32)(esi); }
  /* 1030205f call 0x10302810 */ esp -= 4; M32(esp) = 0x10302064u; SAVEALL; F_10302810(c); ABI_CHECK(0x10302810u, 0x1030205fu); RETCHK(0x10302064u, 0x1030205fu); LOADALL;
  /* 10302064 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10302067 jne 0x10302073 */ if (!ZF_) goto L_10302073;
L_10302069:;
  /* 10302069 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030206a pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 1030206b or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1030206e pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 1030206f pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10302070 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10302073:;
  /* 10302073 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10302074 xor esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esi = (u32)(r_); }
  /* 10302076 lea edi, [ebx + 4] */ edi = (u32)((u32)(ebx + 0x4u));
  /* 10302079 lea esp, [esp] */ esp = (u32)((u32)(esp));
L_10302080:;
  /* 10302080 movzx edx, word ptr [ebx + 2] */ { const u32 m_ = (u32)(ebx + 0x2u); edx = (u32)(M16(m_)); }
  /* 10302084 cmp esi, edx */ { u32 a_ = esi, b_ = edx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10302086 jge 0x103020a1 */ if (!LT_) goto L_103020a1;
  /* 10302088 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10302089 mov ecx, ebp */ { ecx = (u32)(ebp); }
  /* 1030208b call 0x10301d60 */ esp -= 4; M32(esp) = 0x10302090u; SAVEALL; F_10301d60(c); ABI_CHECK(0x10301d60u, 0x1030208bu); RETCHK(0x10302090u, 0x1030208bu); LOADALL;
  /* 10302090 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10302093 je 0x103020b2 */ if (ZF_) goto L_103020b2;
  /* 10302095 inc esi */ { u32 a_ = esi; u32 r_ = (a_ + 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10302096 add edi, 0xb0 */ { u32 a_ = edi, b_ = 0xb0u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 1030209c cmp esi, 0x14 */ { u32 a_ = esi, b_ = 0x14u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1030209f jl 0x10302080 */ if (LT_) goto L_10302080;
L_103020a1:;
  /* 103020a1 mov ecx, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); ecx = (u32)(M32(m_)); }
  /* 103020a5 call 0x103027a0 */ esp -= 4; M32(esp) = 0x103020aau; SAVEALL; F_103027a0(c); ABI_CHECK(0x103027a0u, 0x103020a5u); RETCHK(0x103020aau, 0x103020a5u); LOADALL;
  /* 103020aa pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 103020ab pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 103020ac pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 103020ad pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 103020ae pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 103020af ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_103020b2:;
  /* 103020b2 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 103020b3 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 103020b4 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 103020b5 or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 103020b8 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 103020b9 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 103020ba ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_103020c0(CPU *c) {
  NATIVE_HOOK(0x103020c0u) REGS; LOADALL;
L_103020c0:;
  /* 103020c0 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 103020c1 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 103020c2 mov ebx, ecx */ { ebx = (u32)(ecx); }
  /* 103020c4 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 103020c5 mov edi, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); edi = (u32)(M32(m_)); }
  /* 103020c9 lea esi, [ebx + 0x10000] */ esi = (u32)((u32)(ebx + 0x10000u));
  /* 103020cf push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 103020d0 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 103020d2 call 0x10302850 */ esp -= 4; M32(esp) = 0x103020d7u; SAVEALL; F_10302850(c); ABI_CHECK(0x10302850u, 0x103020d2u); RETCHK(0x103020d7u, 0x103020d2u); LOADALL;
  /* 103020d7 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103020da jne 0x103020e4 */ if (!ZF_) goto L_103020e4;
  /* 103020dc pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 103020dd pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 103020de or eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 103020e0 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 103020e1 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_103020e4:;
  /* 103020e4 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 103020e5 lea ebp, [edi + 2] */ ebp = (u32)((u32)(edi + 0x2u));
  /* 103020e8 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 103020e9 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 103020eb call 0x10302850 */ esp -= 4; M32(esp) = 0x103020f0u; SAVEALL; F_10302850(c); ABI_CHECK(0x10302850u, 0x103020ebu); RETCHK(0x103020f0u, 0x103020ebu); LOADALL;
  /* 103020f0 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103020f3 jne 0x103020ff */ if (!ZF_) goto L_103020ff;
L_103020f5:;
  /* 103020f5 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 103020f6 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 103020f7 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 103020f8 or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 103020fb pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 103020fc ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_103020ff:;
  /* 103020ff xor esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esi = (u32)(r_); }
  /* 10302101 add edi, 4 */ { u32 a_ = edi, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
L_10302104:;
  /* 10302104 movzx eax, word ptr [ebp] */ { const u32 m_ = (u32)(ebp); eax = (u32)(M16(m_)); }
  /* 10302108 cmp esi, eax */ { u32 a_ = esi, b_ = eax; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1030210a jge 0x10302125 */ if (!LT_) goto L_10302125;
  /* 1030210c push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1030210d mov ecx, ebx */ { ecx = (u32)(ebx); }
  /* 1030210f call 0x10301df0 */ esp -= 4; M32(esp) = 0x10302114u; SAVEALL; F_10301df0(c); ABI_CHECK(0x10301df0u, 0x1030210fu); RETCHK(0x10302114u, 0x1030210fu); LOADALL;
  /* 10302114 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10302117 je 0x103020f5 */ if (ZF_) goto L_103020f5;
  /* 10302119 inc esi */ { u32 a_ = esi; u32 r_ = (a_ + 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1030211a add edi, 0xb0 */ { u32 a_ = edi, b_ = 0xb0u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10302120 cmp esi, 0x14 */ { u32 a_ = esi, b_ = 0x14u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10302123 jl 0x10302104 */ if (LT_) goto L_10302104;
L_10302125:;
  /* 10302125 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 10302126 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10302127 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10302128 mov eax, 0xdc4 */ { eax = (u32)(0xdc4u); }
  /* 1030212d pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 1030212e ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10302140(CPU *c) {
  NATIVE_HOOK(0x10302140u) REGS; LOADALL;
L_10302140:;
  /* 10302140 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10302141 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10302142 mov edi, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); edi = (u32)(M32(m_)); }
  /* 10302146 lea esi, [ecx + 0x10000] */ esi = (u32)((u32)(ecx + 0x10000u));
  /* 1030214c push 0x20 */ { u32 v_ = 0x20u; esp -= 4; M32(esp) = v_; }
  /* 1030214e push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1030214f mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10302151 call 0x103029c0 */ esp -= 4; M32(esp) = 0x10302156u; SAVEALL; F_103029c0(c); ABI_CHECK(0x103029c0u, 0x10302151u); RETCHK(0x10302156u, 0x10302151u); LOADALL;
  /* 10302156 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10302159 je 0x10302190 */ if (ZF_) goto L_10302190;
  /* 1030215b mov eax, dword ptr [edi + 0x20] */ { const u32 m_ = (u32)(edi + 0x20u); eax = (u32)(M32(m_)); }
  /* 1030215e push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1030215f mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10302161 call 0x103028d0 */ esp -= 4; M32(esp) = 0x10302166u; SAVEALL; F_103028d0(c); ABI_CHECK(0x103028d0u, 0x10302161u); RETCHK(0x10302166u, 0x10302161u); LOADALL;
  /* 10302166 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10302169 je 0x10302190 */ if (ZF_) goto L_10302190;
  /* 1030216b mov ecx, dword ptr [edi + 0x24] */ { const u32 m_ = (u32)(edi + 0x24u); ecx = (u32)(M32(m_)); }
  /* 1030216e push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 1030216f mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10302171 call 0x103028d0 */ esp -= 4; M32(esp) = 0x10302176u; SAVEALL; F_103028d0(c); ABI_CHECK(0x103028d0u, 0x10302171u); RETCHK(0x10302176u, 0x10302171u); LOADALL;
  /* 10302176 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10302179 je 0x10302190 */ if (ZF_) goto L_10302190;
  /* 1030217b push 0x80 */ { u32 v_ = 0x80u; esp -= 4; M32(esp) = v_; }
  /* 10302180 add edi, 0x28 */ { u32 a_ = edi, b_ = 0x28u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10302183 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10302184 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10302186 call 0x103029c0 */ esp -= 4; M32(esp) = 0x1030218bu; SAVEALL; F_103029c0(c); ABI_CHECK(0x103029c0u, 0x10302186u); RETCHK(0x1030218bu, 0x10302186u); LOADALL;
  /* 1030218b cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1030218e jne 0x10302198 */ if (!ZF_) goto L_10302198;
L_10302190:;
  /* 10302190 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10302191 or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10302194 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10302195 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10302198:;
  /* 10302198 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 1030219a call 0x103027a0 */ esp -= 4; M32(esp) = 0x1030219fu; SAVEALL; F_103027a0(c); ABI_CHECK(0x103027a0u, 0x1030219au); RETCHK(0x1030219fu, 0x1030219au); LOADALL;
  /* 1030219f pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 103021a0 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 103021a1 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_103021b0(CPU *c) {
  NATIVE_HOOK(0x103021b0u) REGS; LOADALL;
L_103021b0:;
  /* 103021b0 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 103021b1 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 103021b2 mov edi, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); edi = (u32)(M32(m_)); }
  /* 103021b6 lea esi, [ecx + 0x10000] */ esi = (u32)((u32)(ecx + 0x10000u));
  /* 103021bc push 0x20 */ { u32 v_ = 0x20u; esp -= 4; M32(esp) = v_; }
  /* 103021be push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 103021bf mov ecx, esi */ { ecx = (u32)(esi); }
  /* 103021c1 call 0x10302910 */ esp -= 4; M32(esp) = 0x103021c6u; SAVEALL; F_10302910(c); ABI_CHECK(0x10302910u, 0x103021c1u); RETCHK(0x103021c6u, 0x103021c1u); LOADALL;
  /* 103021c6 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103021c9 jne 0x103021d3 */ if (!ZF_) goto L_103021d3;
L_103021cb:;
  /* 103021cb pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 103021cc or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 103021cf pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 103021d0 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_103021d3:;
  /* 103021d3 lea eax, [edi + 0x20] */ eax = (u32)((u32)(edi + 0x20u));
  /* 103021d6 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 103021d7 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 103021d9 call 0x10302890 */ esp -= 4; M32(esp) = 0x103021deu; SAVEALL; F_10302890(c); ABI_CHECK(0x10302890u, 0x103021d9u); RETCHK(0x103021deu, 0x103021d9u); LOADALL;
  /* 103021de cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103021e1 je 0x103021cb */ if (ZF_) goto L_103021cb;
  /* 103021e3 lea ecx, [edi + 0x24] */ ecx = (u32)((u32)(edi + 0x24u));
  /* 103021e6 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 103021e7 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 103021e9 call 0x10302890 */ esp -= 4; M32(esp) = 0x103021eeu; SAVEALL; F_10302890(c); ABI_CHECK(0x10302890u, 0x103021e9u); RETCHK(0x103021eeu, 0x103021e9u); LOADALL;
  /* 103021ee cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103021f1 je 0x103021cb */ if (ZF_) goto L_103021cb;
  /* 103021f3 push 0x80 */ { u32 v_ = 0x80u; esp -= 4; M32(esp) = v_; }
  /* 103021f8 add edi, 0x28 */ { u32 a_ = edi, b_ = 0x28u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 103021fb push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 103021fc mov ecx, esi */ { ecx = (u32)(esi); }
  /* 103021fe call 0x10302910 */ esp -= 4; M32(esp) = 0x10302203u; SAVEALL; F_10302910(c); ABI_CHECK(0x10302910u, 0x103021feu); RETCHK(0x10302203u, 0x103021feu); LOADALL;
  /* 10302203 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10302204 neg eax */ { u32 a_ = eax; u32 r_ = (0u - a_) & 0xffffffffu; eax = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
  /* 10302206 sbb eax, eax */ { u32 a_ = eax, b_ = eax; u32 ci_ = CF_; u32 r_ = (a_ - b_ - ci_) & 0xffffffffu; u32 co_ = ci_ ? (a_ <= b_) : (a_ < b_); u32 of_ = (((a_ ^ b_) & (a_ ^ r_)) & SIGNB(4)) != 0; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, co_, 0, 0, 4); eax = (u32)(r_); }
  /* 10302208 and eax, 0xa9 */ { u32 a_ = eax, b_ = 0xa9u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1030220d pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030220e dec eax */ { u32 a_ = eax; u32 r_ = (a_ - 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 1030220f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10302210 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10302220(CPU *c) {
  NATIVE_HOOK(0x10302220u) REGS; LOADALL;
L_10302220:;
  /* 10302220 mov eax, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); eax = (u32)(M32(m_)); }
  /* 10302224 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10302225 lea esi, [ecx + 0x10000] */ esi = (u32)((u32)(ecx + 0x10000u));
  /* 1030222b mov ecx, dword ptr [eax] */ { const u32 m_ = (u32)(eax); ecx = (u32)(M32(m_)); }
  /* 1030222d push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 1030222e mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10302230 call 0x103028d0 */ esp -= 4; M32(esp) = 0x10302235u; SAVEALL; F_103028d0(c); ABI_CHECK(0x103028d0u, 0x10302230u); RETCHK(0x10302235u, 0x10302230u); LOADALL;
  /* 10302235 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10302238 jne 0x10302240 */ if (!ZF_) goto L_10302240;
  /* 1030223a or eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1030223c pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030223d ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10302240:;
  /* 10302240 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10302242 call 0x103027a0 */ esp -= 4; M32(esp) = 0x10302247u; SAVEALL; F_103027a0(c); ABI_CHECK(0x103027a0u, 0x10302242u); RETCHK(0x10302247u, 0x10302242u); LOADALL;
  /* 10302247 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10302248 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10302250(CPU *c) {
  NATIVE_HOOK(0x10302250u) REGS; LOADALL;
L_10302250:;
  /* 10302250 mov eax, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); eax = (u32)(M32(m_)); }
  /* 10302254 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10302255 add ecx, 0x10000 */ { u32 a_ = ecx, b_ = 0x10000u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 1030225b call 0x10302890 */ esp -= 4; M32(esp) = 0x10302260u; SAVEALL; F_10302890(c); ABI_CHECK(0x10302890u, 0x1030225bu); RETCHK(0x10302260u, 0x1030225bu); LOADALL;
  /* 10302260 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10302261 neg eax */ { u32 a_ = eax; u32 r_ = (0u - a_) & 0xffffffffu; eax = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
  /* 10302263 sbb eax, eax */ { u32 a_ = eax, b_ = eax; u32 ci_ = CF_; u32 r_ = (a_ - b_ - ci_) & 0xffffffffu; u32 co_ = ci_ ? (a_ <= b_) : (a_ < b_); u32 of_ = (((a_ ^ b_) & (a_ ^ r_)) & SIGNB(4)) != 0; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, co_, 0, 0, 4); eax = (u32)(r_); }
  /* 10302265 and eax, 5 */ { u32 a_ = eax, b_ = 0x5u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10302268 dec eax */ { u32 a_ = eax; u32 r_ = (a_ - 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 10302269 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10302270(CPU *c) {
  NATIVE_HOOK(0x10302270u) REGS; LOADALL;
L_10302270:;
  /* 10302270 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10302271 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10302272 mov edi, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); edi = (u32)(M32(m_)); }
  /* 10302276 lea esi, [ecx + 0x10000] */ esi = (u32)((u32)(ecx + 0x10000u));
  /* 1030227c push 0x20 */ { u32 v_ = 0x20u; esp -= 4; M32(esp) = v_; }
  /* 1030227e push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1030227f mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10302281 call 0x103029c0 */ esp -= 4; M32(esp) = 0x10302286u; SAVEALL; F_103029c0(c); ABI_CHECK(0x103029c0u, 0x10302281u); RETCHK(0x10302286u, 0x10302281u); LOADALL;
  /* 10302286 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10302289 je 0x103022d8 */ if (ZF_) goto L_103022d8;
  /* 1030228b push 0x20 */ { u32 v_ = 0x20u; esp -= 4; M32(esp) = v_; }
  /* 1030228d lea eax, [edi + 0x20] */ eax = (u32)((u32)(edi + 0x20u));
  /* 10302290 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10302291 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10302293 call 0x103029c0 */ esp -= 4; M32(esp) = 0x10302298u; SAVEALL; F_103029c0(c); ABI_CHECK(0x103029c0u, 0x10302293u); RETCHK(0x10302298u, 0x10302293u); LOADALL;
  /* 10302298 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1030229b je 0x103022d8 */ if (ZF_) goto L_103022d8;
  /* 1030229d push 0x80 */ { u32 v_ = 0x80u; esp -= 4; M32(esp) = v_; }
  /* 103022a2 lea ecx, [edi + 0x40] */ ecx = (u32)((u32)(edi + 0x40u));
  /* 103022a5 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 103022a6 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 103022a8 call 0x103029c0 */ esp -= 4; M32(esp) = 0x103022adu; SAVEALL; F_103029c0(c); ABI_CHECK(0x103029c0u, 0x103022a8u); RETCHK(0x103022adu, 0x103022a8u); LOADALL;
  /* 103022ad cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103022b0 je 0x103022d8 */ if (ZF_) goto L_103022d8;
  /* 103022b2 mov edx, dword ptr [edi + 0xc0] */ { const u32 m_ = (u32)(edi + 0xc0u); edx = (u32)(M32(m_)); }
  /* 103022b8 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 103022b9 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 103022bb call 0x103028d0 */ esp -= 4; M32(esp) = 0x103022c0u; SAVEALL; F_103028d0(c); ABI_CHECK(0x103028d0u, 0x103022bbu); RETCHK(0x103022c0u, 0x103022bbu); LOADALL;
  /* 103022c0 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103022c3 je 0x103022d8 */ if (ZF_) goto L_103022d8;
  /* 103022c5 mov eax, dword ptr [edi + 0xc4] */ { const u32 m_ = (u32)(edi + 0xc4u); eax = (u32)(M32(m_)); }
  /* 103022cb push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 103022cc mov ecx, esi */ { ecx = (u32)(esi); }
  /* 103022ce call 0x103028d0 */ esp -= 4; M32(esp) = 0x103022d3u; SAVEALL; F_103028d0(c); ABI_CHECK(0x103028d0u, 0x103022ceu); RETCHK(0x103022d3u, 0x103022ceu); LOADALL;
  /* 103022d3 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103022d6 jne 0x103022e0 */ if (!ZF_) goto L_103022e0;
L_103022d8:;
  /* 103022d8 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 103022d9 or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 103022dc pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 103022dd ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_103022e0:;
  /* 103022e0 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 103022e2 call 0x103027a0 */ esp -= 4; M32(esp) = 0x103022e7u; SAVEALL; F_103027a0(c); ABI_CHECK(0x103027a0u, 0x103022e2u); RETCHK(0x103022e7u, 0x103022e2u); LOADALL;
  /* 103022e7 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 103022e8 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 103022e9 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_103022f0(CPU *c) {
  NATIVE_HOOK(0x103022f0u) REGS; LOADALL;
L_103022f0:;
  /* 103022f0 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 103022f1 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 103022f2 mov edi, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); edi = (u32)(M32(m_)); }
  /* 103022f6 lea esi, [ecx + 0x10000] */ esi = (u32)((u32)(ecx + 0x10000u));
  /* 103022fc push 0x20 */ { u32 v_ = 0x20u; esp -= 4; M32(esp) = v_; }
  /* 103022fe push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 103022ff mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10302301 call 0x10302910 */ esp -= 4; M32(esp) = 0x10302306u; SAVEALL; F_10302910(c); ABI_CHECK(0x10302910u, 0x10302301u); RETCHK(0x10302306u, 0x10302301u); LOADALL;
  /* 10302306 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10302309 jne 0x10302313 */ if (!ZF_) goto L_10302313;
L_1030230b:;
  /* 1030230b pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030230c or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1030230f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10302310 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10302313:;
  /* 10302313 push 0x20 */ { u32 v_ = 0x20u; esp -= 4; M32(esp) = v_; }
  /* 10302315 lea eax, [edi + 0x20] */ eax = (u32)((u32)(edi + 0x20u));
  /* 10302318 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10302319 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 1030231b call 0x10302910 */ esp -= 4; M32(esp) = 0x10302320u; SAVEALL; F_10302910(c); ABI_CHECK(0x10302910u, 0x1030231bu); RETCHK(0x10302320u, 0x1030231bu); LOADALL;
  /* 10302320 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10302323 je 0x1030230b */ if (ZF_) goto L_1030230b;
  /* 10302325 push 0x80 */ { u32 v_ = 0x80u; esp -= 4; M32(esp) = v_; }
  /* 1030232a lea ecx, [edi + 0x40] */ ecx = (u32)((u32)(edi + 0x40u));
  /* 1030232d push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 1030232e mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10302330 call 0x10302910 */ esp -= 4; M32(esp) = 0x10302335u; SAVEALL; F_10302910(c); ABI_CHECK(0x10302910u, 0x10302330u); RETCHK(0x10302335u, 0x10302330u); LOADALL;
  /* 10302335 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10302338 je 0x1030230b */ if (ZF_) goto L_1030230b;
  /* 1030233a lea edx, [edi + 0xc0] */ edx = (u32)((u32)(edi + 0xc0u));
  /* 10302340 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10302341 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10302343 call 0x10302890 */ esp -= 4; M32(esp) = 0x10302348u; SAVEALL; F_10302890(c); ABI_CHECK(0x10302890u, 0x10302343u); RETCHK(0x10302348u, 0x10302343u); LOADALL;
  /* 10302348 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1030234b je 0x1030230b */ if (ZF_) goto L_1030230b;
  /* 1030234d add edi, 0xc4 */ { u32 a_ = edi, b_ = 0xc4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10302353 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10302354 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10302356 call 0x10302890 */ esp -= 4; M32(esp) = 0x1030235bu; SAVEALL; F_10302890(c); ABI_CHECK(0x10302890u, 0x10302356u); RETCHK(0x1030235bu, 0x10302356u); LOADALL;
  /* 1030235b inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1030235c neg eax */ { u32 a_ = eax; u32 r_ = (0u - a_) & 0xffffffffu; eax = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
  /* 1030235e sbb eax, eax */ { u32 a_ = eax, b_ = eax; u32 ci_ = CF_; u32 r_ = (a_ - b_ - ci_) & 0xffffffffu; u32 co_ = ci_ ? (a_ <= b_) : (a_ < b_); u32 of_ = (((a_ ^ b_) & (a_ ^ r_)) & SIGNB(4)) != 0; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, co_, 0, 0, 4); eax = (u32)(r_); }
  /* 10302360 and eax, 0xc9 */ { u32 a_ = eax, b_ = 0xc9u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10302365 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10302366 dec eax */ { u32 a_ = eax; u32 r_ = (a_ - 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 10302367 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10302368 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10302370(CPU *c) {
  NATIVE_HOOK(0x10302370u) REGS; LOADALL;
L_10302370:;
  /* 10302370 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10302371 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10302372 mov edi, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); edi = (u32)(M32(m_)); }
  /* 10302376 lea esi, [ecx + 0x10000] */ esi = (u32)((u32)(ecx + 0x10000u));
  /* 1030237c push 0x20 */ { u32 v_ = 0x20u; esp -= 4; M32(esp) = v_; }
  /* 1030237e push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1030237f mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10302381 call 0x103029c0 */ esp -= 4; M32(esp) = 0x10302386u; SAVEALL; F_103029c0(c); ABI_CHECK(0x103029c0u, 0x10302381u); RETCHK(0x10302386u, 0x10302381u); LOADALL;
  /* 10302386 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10302389 je 0x1030239d */ if (ZF_) goto L_1030239d;
  /* 1030238b push 0x20 */ { u32 v_ = 0x20u; esp -= 4; M32(esp) = v_; }
  /* 1030238d add edi, 0x20 */ { u32 a_ = edi, b_ = 0x20u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10302390 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10302391 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10302393 call 0x103029c0 */ esp -= 4; M32(esp) = 0x10302398u; SAVEALL; F_103029c0(c); ABI_CHECK(0x103029c0u, 0x10302393u); RETCHK(0x10302398u, 0x10302393u); LOADALL;
  /* 10302398 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1030239b jne 0x103023a5 */ if (!ZF_) goto L_103023a5;
L_1030239d:;
  /* 1030239d pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030239e or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 103023a1 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 103023a2 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_103023a5:;
  /* 103023a5 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 103023a7 call 0x103027a0 */ esp -= 4; M32(esp) = 0x103023acu; SAVEALL; F_103027a0(c); ABI_CHECK(0x103027a0u, 0x103023a7u); RETCHK(0x103023acu, 0x103023a7u); LOADALL;
  /* 103023ac pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 103023ad pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 103023ae ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_103023c0(CPU *c) {
  NATIVE_HOOK(0x103023c0u) REGS; LOADALL;
L_103023c0:;
  /* 103023c0 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 103023c1 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 103023c2 mov edi, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); edi = (u32)(M32(m_)); }
  /* 103023c6 lea esi, [ecx + 0x10000] */ esi = (u32)((u32)(ecx + 0x10000u));
  /* 103023cc push 0x20 */ { u32 v_ = 0x20u; esp -= 4; M32(esp) = v_; }
  /* 103023ce push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 103023cf mov ecx, esi */ { ecx = (u32)(esi); }
  /* 103023d1 call 0x10302910 */ esp -= 4; M32(esp) = 0x103023d6u; SAVEALL; F_10302910(c); ABI_CHECK(0x10302910u, 0x103023d1u); RETCHK(0x103023d6u, 0x103023d1u); LOADALL;
  /* 103023d6 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103023d9 jne 0x103023e2 */ if (!ZF_) goto L_103023e2;
  /* 103023db pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 103023dc or eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 103023de pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 103023df ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_103023e2:;
  /* 103023e2 push 0x20 */ { u32 v_ = 0x20u; esp -= 4; M32(esp) = v_; }
  /* 103023e4 add edi, 0x20 */ { u32 a_ = edi, b_ = 0x20u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 103023e7 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 103023e8 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 103023ea call 0x10302910 */ esp -= 4; M32(esp) = 0x103023efu; SAVEALL; F_10302910(c); ABI_CHECK(0x10302910u, 0x103023eau); RETCHK(0x103023efu, 0x103023eau); LOADALL;
  /* 103023ef inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 103023f0 neg eax */ { u32 a_ = eax; u32 r_ = (0u - a_) & 0xffffffffu; eax = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
  /* 103023f2 sbb eax, eax */ { u32 a_ = eax, b_ = eax; u32 ci_ = CF_; u32 r_ = (a_ - b_ - ci_) & 0xffffffffu; u32 co_ = ci_ ? (a_ <= b_) : (a_ < b_); u32 of_ = (((a_ ^ b_) & (a_ ^ r_)) & SIGNB(4)) != 0; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, co_, 0, 0, 4); eax = (u32)(r_); }
  /* 103023f4 and eax, 0x41 */ { u32 a_ = eax, b_ = 0x41u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 103023f7 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 103023f8 dec eax */ { u32 a_ = eax; u32 r_ = (a_ - 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 103023f9 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 103023fa ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10302400(CPU *c) {
  NATIVE_HOOK(0x10302400u) REGS; LOADALL;
L_10302400:;
  /* 10302400 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10302401 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10302402 mov edi, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); edi = (u32)(M32(m_)); }
  /* 10302406 mov eax, dword ptr [edi] */ { const u32 m_ = (u32)(edi); eax = (u32)(M32(m_)); }
  /* 10302408 lea esi, [ecx + 0x10000] */ esi = (u32)((u32)(ecx + 0x10000u));
  /* 1030240e push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1030240f mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10302411 call 0x103028d0 */ esp -= 4; M32(esp) = 0x10302416u; SAVEALL; F_103028d0(c); ABI_CHECK(0x103028d0u, 0x10302411u); RETCHK(0x10302416u, 0x10302411u); LOADALL;
  /* 10302416 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10302419 je 0x1030242d */ if (ZF_) goto L_1030242d;
  /* 1030241b push 0x20 */ { u32 v_ = 0x20u; esp -= 4; M32(esp) = v_; }
  /* 1030241d add edi, 4 */ { u32 a_ = edi, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10302420 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10302421 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10302423 call 0x103029c0 */ esp -= 4; M32(esp) = 0x10302428u; SAVEALL; F_103029c0(c); ABI_CHECK(0x103029c0u, 0x10302423u); RETCHK(0x10302428u, 0x10302423u); LOADALL;
  /* 10302428 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1030242b jne 0x10302435 */ if (!ZF_) goto L_10302435;
L_1030242d:;
  /* 1030242d pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030242e or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10302431 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10302432 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10302435:;
  /* 10302435 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10302437 call 0x103027a0 */ esp -= 4; M32(esp) = 0x1030243cu; SAVEALL; F_103027a0(c); ABI_CHECK(0x103027a0u, 0x10302437u); RETCHK(0x1030243cu, 0x10302437u); LOADALL;
  /* 1030243c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030243d pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030243e ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10302450(CPU *c) {
  NATIVE_HOOK(0x10302450u) REGS; LOADALL;
L_10302450:;
  /* 10302450 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10302451 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10302452 mov edi, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); edi = (u32)(M32(m_)); }
  /* 10302456 lea esi, [ecx + 0x10000] */ esi = (u32)((u32)(ecx + 0x10000u));
  /* 1030245c push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1030245d mov ecx, esi */ { ecx = (u32)(esi); }
  /* 1030245f call 0x10302890 */ esp -= 4; M32(esp) = 0x10302464u; SAVEALL; F_10302890(c); ABI_CHECK(0x10302890u, 0x1030245fu); RETCHK(0x10302464u, 0x1030245fu); LOADALL;
  /* 10302464 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10302467 jne 0x10302470 */ if (!ZF_) goto L_10302470;
  /* 10302469 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030246a or eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1030246c pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030246d ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10302470:;
  /* 10302470 push 0x20 */ { u32 v_ = 0x20u; esp -= 4; M32(esp) = v_; }
  /* 10302472 add edi, 4 */ { u32 a_ = edi, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10302475 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10302476 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 10302478 call 0x10302910 */ esp -= 4; M32(esp) = 0x1030247du; SAVEALL; F_10302910(c); ABI_CHECK(0x10302910u, 0x10302478u); RETCHK(0x1030247du, 0x10302478u); LOADALL;
  /* 1030247d inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1030247e neg eax */ { u32 a_ = eax; u32 r_ = (0u - a_) & 0xffffffffu; eax = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
  /* 10302480 sbb eax, eax */ { u32 a_ = eax, b_ = eax; u32 ci_ = CF_; u32 r_ = (a_ - b_ - ci_) & 0xffffffffu; u32 co_ = ci_ ? (a_ <= b_) : (a_ < b_); u32 of_ = (((a_ ^ b_) & (a_ ^ r_)) & SIGNB(4)) != 0; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, co_, 0, 0, 4); eax = (u32)(r_); }
  /* 10302482 and eax, 0x25 */ { u32 a_ = eax, b_ = 0x25u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10302485 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10302486 dec eax */ { u32 a_ = eax; u32 r_ = (a_ - 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 10302487 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10302488 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10302490(CPU *c) {
  NATIVE_HOOK(0x10302490u) REGS; LOADALL;
L_10302490:;
  /* 10302490 mov eax, 1 */ { eax = (u32)(0x1u); }
  /* 10302495 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_103024a0(CPU *c) {
  NATIVE_HOOK(0x103024a0u) REGS; LOADALL;
L_103024a0:;
  /* 103024a0 mov eax, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); eax = (u32)(M32(m_)); }
  /* 103024a4 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 103024a5 lea esi, [ecx + 0x10000] */ esi = (u32)((u32)(ecx + 0x10000u));
  /* 103024ab push 0x20 */ { u32 v_ = 0x20u; esp -= 4; M32(esp) = v_; }
  /* 103024ad push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 103024ae mov ecx, esi */ { ecx = (u32)(esi); }
  /* 103024b0 call 0x103029c0 */ esp -= 4; M32(esp) = 0x103024b5u; SAVEALL; F_103029c0(c); ABI_CHECK(0x103029c0u, 0x103024b0u); RETCHK(0x103024b5u, 0x103024b0u); LOADALL;
  /* 103024b5 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103024b8 jne 0x103024c0 */ if (!ZF_) goto L_103024c0;
  /* 103024ba or eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 103024bc pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 103024bd ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_103024c0:;
  /* 103024c0 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 103024c2 call 0x103027a0 */ esp -= 4; M32(esp) = 0x103024c7u; SAVEALL; F_103027a0(c); ABI_CHECK(0x103027a0u, 0x103024c2u); RETCHK(0x103024c7u, 0x103024c2u); LOADALL;
  /* 103024c7 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 103024c8 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_103024d0(CPU *c) {
  NATIVE_HOOK(0x103024d0u) REGS; LOADALL;
L_103024d0:;
  /* 103024d0 mov eax, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); eax = (u32)(M32(m_)); }
  /* 103024d4 push 0x20 */ { u32 v_ = 0x20u; esp -= 4; M32(esp) = v_; }
  /* 103024d6 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 103024d7 add ecx, 0x10000 */ { u32 a_ = ecx, b_ = 0x10000u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 103024dd call 0x10302910 */ esp -= 4; M32(esp) = 0x103024e2u; SAVEALL; F_10302910(c); ABI_CHECK(0x10302910u, 0x103024ddu); RETCHK(0x103024e2u, 0x103024ddu); LOADALL;
  /* 103024e2 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 103024e3 neg eax */ { u32 a_ = eax; u32 r_ = (0u - a_) & 0xffffffffu; eax = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
  /* 103024e5 sbb eax, eax */ { u32 a_ = eax, b_ = eax; u32 ci_ = CF_; u32 r_ = (a_ - b_ - ci_) & 0xffffffffu; u32 co_ = ci_ ? (a_ <= b_) : (a_ < b_); u32 of_ = (((a_ ^ b_) & (a_ ^ r_)) & SIGNB(4)) != 0; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, co_, 0, 0, 4); eax = (u32)(r_); }
  /* 103024e7 and eax, 0x21 */ { u32 a_ = eax, b_ = 0x21u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 103024ea dec eax */ { u32 a_ = eax; u32 r_ = (a_ - 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 103024eb ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_103024f0(CPU *c) {
  NATIVE_HOOK(0x103024f0u) REGS; LOADALL;
L_103024f0:;
  /* 103024f0 mov edx, ecx */ { edx = (u32)(ecx); }
  /* 103024f2 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 103024f3 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 103024f5 mov ecx, 0x2000 */ { ecx = (u32)(0x2000u); }
  /* 103024fa mov edi, edx */ { edi = (u32)(edx); }
  /* 103024fc rep stosd dword ptr es:[edi], eax */ { u32 st_ = c->df ? (u32)-4 : 4u; if (!c->df) { u32 v_ = eax; u32 n_ = ecx; for (u32 j_ = 0; j_ < n_; j_++) M32(edi + 4 * j_) = v_; edi += 4 * n_; ecx = 0; } else while (ecx) { M32(edi) = (u32)eax; edi += st_; ecx--; } }
  /* 103024fe mov ecx, 0x2000 */ { ecx = (u32)(0x2000u); }
  /* 10302503 lea edi, [edx + 0x8000] */ edi = (u32)((u32)(edx + 0x8000u));
  /* 10302509 rep stosd dword ptr es:[edi], eax */ { u32 st_ = c->df ? (u32)-4 : 4u; if (!c->df) { u32 v_ = eax; u32 n_ = ecx; for (u32 j_ = 0; j_ < n_; j_++) M32(edi + 4 * j_) = v_; edi += 4 * n_; ecx = 0; } else while (ecx) { M32(edi) = (u32)eax; edi += st_; ecx--; } }
  /* 1030250b mov dword ptr [edx + 0xfa0], 0x10301e80 */ { const u32 m_ = (u32)(edx + 0xfa0u); M32(m_) = (u32)(0x10301e80u); }
  /* 10302515 mov dword ptr [edx + 0x8fa0], 0x10302490 */ { const u32 m_ = (u32)(edx + 0x8fa0u); M32(m_) = (u32)(0x10302490u); }
  /* 1030251f mov dword ptr [edx + 0xfa4], 0x10301e90 */ { const u32 m_ = (u32)(edx + 0xfa4u); M32(m_) = (u32)(0x10301e90u); }
  /* 10302529 mov dword ptr [edx + 0x8fa4], 0x10301ef0 */ { const u32 m_ = (u32)(edx + 0x8fa4u); M32(m_) = (u32)(0x10301ef0u); }
  /* 10302533 mov dword ptr [edx + 0xfa8], 0x103024a0 */ { const u32 m_ = (u32)(edx + 0xfa8u); M32(m_) = (u32)(0x103024a0u); }
  /* 1030253d mov dword ptr [edx + 0x8fa8], 0x103024d0 */ { const u32 m_ = (u32)(edx + 0x8fa8u); M32(m_) = (u32)(0x103024d0u); }
  /* 10302547 mov dword ptr [edx + 0xfac], 0x10301f50 */ { const u32 m_ = (u32)(edx + 0xfacu); M32(m_) = (u32)(0x10301f50u); }
  /* 10302551 mov dword ptr [edx + 0x8fac], 0x10301fc0 */ { const u32 m_ = (u32)(edx + 0x8facu); M32(m_) = (u32)(0x10301fc0u); }
  /* 1030255b mov dword ptr [edx + 0xfb0], 0x10301e80 */ { const u32 m_ = (u32)(edx + 0xfb0u); M32(m_) = (u32)(0x10301e80u); }
  /* 10302565 mov dword ptr [edx + 0x8fb0], 0x10302490 */ { const u32 m_ = (u32)(edx + 0x8fb0u); M32(m_) = (u32)(0x10302490u); }
  /* 1030256f mov dword ptr [edx + 0xfb4], 0x10302030 */ { const u32 m_ = (u32)(edx + 0xfb4u); M32(m_) = (u32)(0x10302030u); }
  /* 10302579 mov dword ptr [edx + 0x8fb4], 0x103020c0 */ { const u32 m_ = (u32)(edx + 0x8fb4u); M32(m_) = (u32)(0x103020c0u); }
  /* 10302583 mov dword ptr [edx + 0xfc0], 0x10302140 */ { const u32 m_ = (u32)(edx + 0xfc0u); M32(m_) = (u32)(0x10302140u); }
  /* 1030258d mov dword ptr [edx + 0x8fc0], 0x103021b0 */ { const u32 m_ = (u32)(edx + 0x8fc0u); M32(m_) = (u32)(0x103021b0u); }
  /* 10302597 mov dword ptr [edx + 0xfc4], 0x10302220 */ { const u32 m_ = (u32)(edx + 0xfc4u); M32(m_) = (u32)(0x10302220u); }
  /* 103025a1 mov dword ptr [edx + 0x8fc4], 0x10302250 */ { const u32 m_ = (u32)(edx + 0x8fc4u); M32(m_) = (u32)(0x10302250u); }
  /* 103025ab mov dword ptr [edx + 0xfc8], 0x10302270 */ { const u32 m_ = (u32)(edx + 0xfc8u); M32(m_) = (u32)(0x10302270u); }
  /* 103025b5 mov dword ptr [edx + 0x8fc8], 0x103022f0 */ { const u32 m_ = (u32)(edx + 0x8fc8u); M32(m_) = (u32)(0x103022f0u); }
  /* 103025bf mov dword ptr [edx + 0xfcc], 0x103024a0 */ { const u32 m_ = (u32)(edx + 0xfccu); M32(m_) = (u32)(0x103024a0u); }
  /* 103025c9 mov dword ptr [edx + 0x8fcc], 0x103024d0 */ { const u32 m_ = (u32)(edx + 0x8fccu); M32(m_) = (u32)(0x103024d0u); }
  /* 103025d3 mov dword ptr [edx + 0xfd0], 0x10302400 */ { const u32 m_ = (u32)(edx + 0xfd0u); M32(m_) = (u32)(0x10302400u); }
  /* 103025dd mov dword ptr [edx + 0x8fd0], 0x10302450 */ { const u32 m_ = (u32)(edx + 0x8fd0u); M32(m_) = (u32)(0x10302450u); }
  /* 103025e7 mov dword ptr [edx + 0xfd4], 0x10302370 */ { const u32 m_ = (u32)(edx + 0xfd4u); M32(m_) = (u32)(0x10302370u); }
  /* 103025f1 mov dword ptr [edx + 0x8fd4], 0x103023c0 */ { const u32 m_ = (u32)(edx + 0x8fd4u); M32(m_) = (u32)(0x103023c0u); }
  /* 103025fb mov dword ptr [edx + 0xfd8], 0x103024a0 */ { const u32 m_ = (u32)(edx + 0xfd8u); M32(m_) = (u32)(0x103024a0u); }
  /* 10302605 mov dword ptr [edx + 0x8fd8], 0x103024d0 */ { const u32 m_ = (u32)(edx + 0x8fd8u); M32(m_) = (u32)(0x103024d0u); }
  /* 1030260f mov dword ptr [edx + 0xfdc], 0x10302400 */ { const u32 m_ = (u32)(edx + 0xfdcu); M32(m_) = (u32)(0x10302400u); }
  /* 10302619 mov dword ptr [edx + 0x8fdc], 0x10302450 */ { const u32 m_ = (u32)(edx + 0x8fdcu); M32(m_) = (u32)(0x10302450u); }
  /* 10302623 mov dword ptr [edx + 0xfe0], 0x103024a0 */ { const u32 m_ = (u32)(edx + 0xfe0u); M32(m_) = (u32)(0x103024a0u); }
  /* 1030262d mov dword ptr [edx + 0x8fe0], 0x103024d0 */ { const u32 m_ = (u32)(edx + 0x8fe0u); M32(m_) = (u32)(0x103024d0u); }
  /* 10302637 mov dword ptr [edx + 0xfec], 0x10301e80 */ { const u32 m_ = (u32)(edx + 0xfecu); M32(m_) = (u32)(0x10301e80u); }
  /* 10302641 mov dword ptr [edx + 0x8fec], 0x10302490 */ { const u32 m_ = (u32)(edx + 0x8fecu); M32(m_) = (u32)(0x10302490u); }
  /* 1030264b mov dword ptr [edx + 0xff0], 0x10302220 */ { const u32 m_ = (u32)(edx + 0xff0u); M32(m_) = (u32)(0x10302220u); }
  /* 10302655 mov dword ptr [edx + 0x8ff0], 0x10302250 */ { const u32 m_ = (u32)(edx + 0x8ff0u); M32(m_) = (u32)(0x10302250u); }
  /* 1030265f mov dword ptr [edx + 0xff4], 0x103024a0 */ { const u32 m_ = (u32)(edx + 0xff4u); M32(m_) = (u32)(0x103024a0u); }
  /* 10302669 mov dword ptr [edx + 0x8ff4], 0x103024d0 */ { const u32 m_ = (u32)(edx + 0x8ff4u); M32(m_) = (u32)(0x103024d0u); }
  /* 10302673 mov al, 1 */ { eax = (eax & 0xffffff00u) | ((u32)(0x1u) & 0xffu); }
  /* 10302675 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10302676 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10302680(CPU *c) {
  NATIVE_HOOK(0x10302680u) REGS; LOADALL;
L_10302680:;
  /* 10302680 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10302681 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 10302683 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10302684 lea ecx, [esi + 0x10000] */ ecx = (u32)((u32)(esi + 0x10000u));
  /* 1030268a call 0x10302750 */ esp -= 4; M32(esp) = 0x1030268fu; SAVEALL; F_10302750(c); ABI_CHECK(0x10302750u, 0x1030268au); RETCHK(0x1030268fu, 0x1030268au); LOADALL;
  /* 1030268f xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10302691 mov ecx, 0x2000 */ { ecx = (u32)(0x2000u); }
  /* 10302696 mov edi, esi */ { edi = (u32)(esi); }
  /* 10302698 rep stosd dword ptr es:[edi], eax */ { u32 st_ = c->df ? (u32)-4 : 4u; if (!c->df) { u32 v_ = eax; u32 n_ = ecx; for (u32 j_ = 0; j_ < n_; j_++) M32(edi + 4 * j_) = v_; edi += 4 * n_; ecx = 0; } else while (ecx) { M32(edi) = (u32)eax; edi += st_; ecx--; } }
  /* 1030269a mov ecx, 0x2000 */ { ecx = (u32)(0x2000u); }
  /* 1030269f lea edi, [esi + 0x8000] */ edi = (u32)((u32)(esi + 0x8000u));
  /* 103026a5 rep stosd dword ptr es:[edi], eax */ { u32 st_ = c->df ? (u32)-4 : 4u; if (!c->df) { u32 v_ = eax; u32 n_ = ecx; for (u32 j_ = 0; j_ < n_; j_++) M32(edi + 4 * j_) = v_; edi += 4 * n_; ecx = 0; } else while (ecx) { M32(edi) = (u32)eax; edi += st_; ecx--; } }
  /* 103026a7 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 103026a9 call 0x103024f0 */ esp -= 4; M32(esp) = 0x103026aeu; SAVEALL; F_103024f0(c); ABI_CHECK(0x103024f0u, 0x103026a9u); RETCHK(0x103026aeu, 0x103026a9u); LOADALL;
  /* 103026ae pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 103026af mov eax, esi */ { eax = (u32)(esi); }
  /* 103026b1 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 103026b2 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_103026c0(CPU *c) {
  NATIVE_HOOK(0x103026c0u) REGS; LOADALL;
L_103026c0:;
  /* 103026c0 mov eax, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); eax = (u32)(M32(m_)); }
  /* 103026c4 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 103026c5 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 103026c7 mov ecx, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); ecx = (u32)(M32(m_)); }
  /* 103026cb push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 103026cc push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 103026cd lea ecx, [esi + 0x10000] */ ecx = (u32)((u32)(esi + 0x10000u));
  /* 103026d3 call 0x10302780 */ esp -= 4; M32(esp) = 0x103026d8u; SAVEALL; F_10302780(c); ABI_CHECK(0x10302780u, 0x103026d3u); RETCHK(0x103026d8u, 0x103026d3u); LOADALL;
  /* 103026d8 mov eax, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); eax = (u32)(M32(m_)); }
  /* 103026dc cmp eax, 0x2000 */ { u32 a_ = eax, b_ = 0x2000u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103026e1 jge 0x103026ea */ if (!LT_) goto L_103026ea;
  /* 103026e3 mov eax, dword ptr [esi + eax*4] */ { const u32 m_ = (u32)(esi + eax * 4u); eax = (u32)(M32(m_)); }
  /* 103026e6 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 103026e8 jne 0x103026f1 */ if (!ZF_) goto L_103026f1;
L_103026ea:;
  /* 103026ea or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 103026ed pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 103026ee ret 0x10 */ c->popped = M32(esp); esp += 20u; SAVEALL; return;
L_103026f1:;
  /* 103026f1 mov edx, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); edx = (u32)(M32(m_)); }
  /* 103026f5 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 103026f6 mov ecx, esi */ { ecx = (u32)(esi); }
  /* 103026f8 call eax */ { u32 t_ = eax; esp -= 4; M32(esp) = 0x103026fau; SAVEALL; call_ind(c, t_); RETCHK(0x103026fau, 0x103026f8u); LOADALL; }
  /* 103026fa pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 103026fb ret 0x10 */ c->popped = M32(esp); esp += 20u; SAVEALL; return;
}

void F_10302700(CPU *c) {
  NATIVE_HOOK(0x10302700u) REGS; LOADALL;
L_10302700:;
  /* 10302700 mov eax, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); eax = (u32)(M32(m_)); }
  /* 10302704 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10302705 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 10302707 mov ecx, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); ecx = (u32)(M32(m_)); }
  /* 1030270b push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1030270c push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 1030270d lea ecx, [esi + 0x10000] */ ecx = (u32)((u32)(esi + 0x10000u));
  /* 10302713 call 0x10302780 */ esp -= 4; M32(esp) = 0x10302718u; SAVEALL; F_10302780(c); ABI_CHECK(0x10302780u, 0x10302713u); RETCHK(0x10302718u, 0x10302713u); LOADALL;
  /* 10302718 mov eax, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030271c cmp eax, 0x2000 */ { u32 a_ = eax, b_ = 0x2000u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10302721 jge 0x1030272e */ if (!LT_) goto L_1030272e;
  /* 10302723 mov eax, dword ptr [esi + eax*4 + 0x8000] */ { const u32 m_ = (u32)(esi + eax * 4u + 0x8000u); eax = (u32)(M32(m_)); }
  /* 1030272a test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1030272c jne 0x10302735 */ if (!ZF_) goto L_10302735;
L_1030272e:;
  /* 1030272e or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10302731 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10302732 ret 0x10 */ c->popped = M32(esp); esp += 20u; SAVEALL; return;
L_10302735:;
  /* 10302735 mov edx, dword ptr [esp + 0x14] */ { const u32 m_ = (u32)(esp + 0x14u); edx = (u32)(M32(m_)); }
  /* 10302739 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 1030273a mov ecx, esi */ { ecx = (u32)(esi); }
  /* 1030273c call eax */ { u32 t_ = eax; esp -= 4; M32(esp) = 0x1030273eu; SAVEALL; call_ind(c, t_); RETCHK(0x1030273eu, 0x1030273cu); LOADALL; }
  /* 1030273e pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030273f ret 0x10 */ c->popped = M32(esp); esp += 20u; SAVEALL; return;
}

void F_10302750(CPU *c) {
  NATIVE_HOOK(0x10302750u) REGS; LOADALL;
L_10302750:;
  /* 10302750 mov eax, ecx */ { eax = (u32)(ecx); }
  /* 10302752 xor ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
  /* 10302754 mov dword ptr [eax], 0x10309154 */ { const u32 m_ = (u32)(eax); M32(m_) = (u32)(0x10309154u); }
  /* 1030275a mov dword ptr [eax + 4], ecx */ { const u32 m_ = (u32)(eax + 0x4u); M32(m_) = (u32)(ecx); }
  /* 1030275d mov dword ptr [eax + 8], ecx */ { const u32 m_ = (u32)(eax + 0x8u); M32(m_) = (u32)(ecx); }
  /* 10302760 mov dword ptr [eax + 0xc], ecx */ { const u32 m_ = (u32)(eax + 0xcu); M32(m_) = (u32)(ecx); }
  /* 10302763 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10302780(CPU *c) {
  NATIVE_HOOK(0x10302780u) REGS; LOADALL;
L_10302780:;
  /* 10302780 mov eax, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); eax = (u32)(M32(m_)); }
  /* 10302784 mov edx, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); edx = (u32)(M32(m_)); }
  /* 10302788 mov dword ptr [ecx + 4], eax */ { const u32 m_ = (u32)(ecx + 0x4u); M32(m_) = (u32)(eax); }
  /* 1030278b mov dword ptr [ecx + 8], edx */ { const u32 m_ = (u32)(ecx + 0x8u); M32(m_) = (u32)(edx); }
  /* 1030278e mov dword ptr [ecx + 0xc], 0 */ { const u32 m_ = (u32)(ecx + 0xcu); M32(m_) = (u32)(0x0u); }
  /* 10302795 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
}

void F_103027a0(CPU *c) {
  NATIVE_HOOK(0x103027a0u) REGS; LOADALL;
L_103027a0:;
  /* 103027a0 mov eax, dword ptr [ecx + 0xc] */ { const u32 m_ = (u32)(ecx + 0xcu); eax = (u32)(M32(m_)); }
  /* 103027a3 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_103027b0(CPU *c) {
  NATIVE_HOOK(0x103027b0u) REGS; LOADALL;
L_103027b0:;
  /* 103027b0 mov eax, dword ptr [ecx + 0xc] */ { const u32 m_ = (u32)(ecx + 0xcu); eax = (u32)(M32(m_)); }
  /* 103027b3 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 103027b4 mov ebx, dword ptr [ecx + 8] */ { const u32 m_ = (u32)(ecx + 0x8u); ebx = (u32)(M32(m_)); }
  /* 103027b7 lea edx, [eax + 1] */ edx = (u32)((u32)(eax + 0x1u));
  /* 103027ba cmp edx, ebx */ { u32 a_ = edx, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103027bc jle 0x103027c5 */ if ((ZF_|LT_)) goto L_103027c5;
  /* 103027be or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 103027c1 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 103027c2 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_103027c5:;
  /* 103027c5 mov bl, byte ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); ebx = (ebx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103027c9 mov edx, dword ptr [ecx + 4] */ { const u32 m_ = (u32)(ecx + 0x4u); edx = (u32)(M32(m_)); }
  /* 103027cc mov byte ptr [eax + edx], bl */ { const u32 m_ = (u32)(eax + edx); M8(m_) = (u8)((ebx & 0xffu)); }
  /* 103027cf mov eax, dword ptr [ecx + 0xc] */ { const u32 m_ = (u32)(ecx + 0xcu); eax = (u32)(M32(m_)); }
  /* 103027d2 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 103027d3 mov dword ptr [ecx + 0xc], eax */ { const u32 m_ = (u32)(ecx + 0xcu); M32(m_) = (u32)(eax); }
  /* 103027d6 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 103027d7 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_103027e0(CPU *c) {
  NATIVE_HOOK(0x103027e0u) REGS; LOADALL;
L_103027e0:;
  /* 103027e0 mov eax, dword ptr [ecx + 0xc] */ { const u32 m_ = (u32)(ecx + 0xcu); eax = (u32)(M32(m_)); }
  /* 103027e3 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 103027e4 mov esi, dword ptr [ecx + 8] */ { const u32 m_ = (u32)(ecx + 0x8u); esi = (u32)(M32(m_)); }
  /* 103027e7 lea edx, [eax + 1] */ edx = (u32)((u32)(eax + 0x1u));
  /* 103027ea cmp edx, esi */ { u32 a_ = edx, b_ = esi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103027ec pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 103027ed jle 0x103027f5 */ if ((ZF_|LT_)) goto L_103027f5;
  /* 103027ef or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 103027f2 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_103027f5:;
  /* 103027f5 mov edx, dword ptr [ecx + 4] */ { const u32 m_ = (u32)(ecx + 0x4u); edx = (u32)(M32(m_)); }
  /* 103027f8 mov al, byte ptr [eax + edx] */ { const u32 m_ = (u32)(eax + edx); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103027fb mov edx, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); edx = (u32)(M32(m_)); }
  /* 103027ff mov byte ptr [edx], al */ { const u32 m_ = (u32)(edx); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10302801 mov eax, dword ptr [ecx + 0xc] */ { const u32 m_ = (u32)(ecx + 0xcu); eax = (u32)(M32(m_)); }
  /* 10302804 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10302805 mov dword ptr [ecx + 0xc], eax */ { const u32 m_ = (u32)(ecx + 0xcu); M32(m_) = (u32)(eax); }
  /* 10302808 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10302810(CPU *c) {
  NATIVE_HOOK(0x10302810u) REGS; LOADALL;
L_10302810:;
  /* 10302810 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10302811 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 10302813 mov eax, dword ptr [esi + 0xc] */ { const u32 m_ = (u32)(esi + 0xcu); eax = (u32)(M32(m_)); }
  /* 10302816 mov ecx, dword ptr [esi + 8] */ { const u32 m_ = (u32)(esi + 0x8u); ecx = (u32)(M32(m_)); }
  /* 10302819 add eax, 2 */ { u32 a_ = eax, b_ = 0x2u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 1030281c cmp eax, ecx */ { u32 a_ = eax, b_ = ecx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1030281e jle 0x10302827 */ if ((ZF_|LT_)) goto L_10302827;
  /* 10302820 or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10302823 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10302824 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10302827:;
  /* 10302827 mov ecx, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); ecx = (u32)(M32(m_)); }
  /* 1030282b push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 1030282c call dword ptr [0x10309104] */ { const u32 m_ = (u32)(0x10309104u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10302832u; SAVEALL; call_ind(c, t_); RETCHK(0x10302832u, 0x1030282cu); LOADALL; }
  /* 10302832 mov ecx, dword ptr [esi + 0xc] */ { const u32 m_ = (u32)(esi + 0xcu); ecx = (u32)(M32(m_)); }
  /* 10302835 mov edx, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); edx = (u32)(M32(m_)); }
  /* 10302838 mov word ptr [edx + ecx], ax */ { const u32 m_ = (u32)(edx + ecx); M16(m_) = (u16)((eax & 0xffffu)); }
  /* 1030283c mov eax, dword ptr [esi + 0xc] */ { const u32 m_ = (u32)(esi + 0xcu); eax = (u32)(M32(m_)); }
  /* 1030283f add eax, 2 */ { u32 a_ = eax, b_ = 0x2u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 10302842 mov dword ptr [esi + 0xc], eax */ { const u32 m_ = (u32)(esi + 0xcu); M32(m_) = (u32)(eax); }
  /* 10302845 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10302846 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10302850(CPU *c) {
  NATIVE_HOOK(0x10302850u) REGS; LOADALL;
L_10302850:;
  /* 10302850 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10302851 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 10302853 mov eax, dword ptr [esi + 0xc] */ { const u32 m_ = (u32)(esi + 0xcu); eax = (u32)(M32(m_)); }
  /* 10302856 mov edx, dword ptr [esi + 8] */ { const u32 m_ = (u32)(esi + 0x8u); edx = (u32)(M32(m_)); }
  /* 10302859 lea ecx, [eax + 2] */ ecx = (u32)((u32)(eax + 0x2u));
  /* 1030285c cmp ecx, edx */ { u32 a_ = ecx, b_ = edx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1030285e jle 0x10302867 */ if ((ZF_|LT_)) goto L_10302867;
  /* 10302860 or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10302863 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10302864 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_10302867:;
  /* 10302867 mov edx, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); edx = (u32)(M32(m_)); }
  /* 1030286a movzx eax, word ptr [edx + eax] */ { const u32 m_ = (u32)(edx + eax); eax = (u32)(M16(m_)); }
  /* 1030286e push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1030286f call dword ptr [0x10309100] */ { const u32 m_ = (u32)(0x10309100u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10302875u; SAVEALL; call_ind(c, t_); RETCHK(0x10302875u, 0x1030286fu); LOADALL; }
  /* 10302875 mov ecx, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); ecx = (u32)(M32(m_)); }
  /* 10302879 mov word ptr [ecx], ax */ { const u32 m_ = (u32)(ecx); M16(m_) = (u16)((eax & 0xffffu)); }
  /* 1030287c mov eax, dword ptr [esi + 0xc] */ { const u32 m_ = (u32)(esi + 0xcu); eax = (u32)(M32(m_)); }
  /* 1030287f add eax, 2 */ { u32 a_ = eax, b_ = 0x2u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 10302882 mov dword ptr [esi + 0xc], eax */ { const u32 m_ = (u32)(esi + 0xcu); M32(m_) = (u32)(eax); }
  /* 10302885 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10302886 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10302890(CPU *c) {
  NATIVE_HOOK(0x10302890u) REGS; LOADALL;
L_10302890:;
  /* 10302890 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10302891 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 10302893 mov eax, dword ptr [esi + 0xc] */ { const u32 m_ = (u32)(esi + 0xcu); eax = (u32)(M32(m_)); }
  /* 10302896 mov edx, dword ptr [esi + 8] */ { const u32 m_ = (u32)(esi + 0x8u); edx = (u32)(M32(m_)); }
  /* 10302899 lea ecx, [eax + 4] */ ecx = (u32)((u32)(eax + 0x4u));
  /* 1030289c cmp ecx, edx */ { u32 a_ = ecx, b_ = edx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1030289e jle 0x103028a7 */ if ((ZF_|LT_)) goto L_103028a7;
  /* 103028a0 or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 103028a3 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 103028a4 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_103028a7:;
  /* 103028a7 mov edx, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); edx = (u32)(M32(m_)); }
  /* 103028aa mov eax, dword ptr [edx + eax] */ { const u32 m_ = (u32)(edx + eax); eax = (u32)(M32(m_)); }
  /* 103028ad push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 103028ae call dword ptr [0x103090f8] */ { const u32 m_ = (u32)(0x103090f8u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x103028b4u; SAVEALL; call_ind(c, t_); RETCHK(0x103028b4u, 0x103028aeu); LOADALL; }
  /* 103028b4 mov ecx, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); ecx = (u32)(M32(m_)); }
  /* 103028b8 mov dword ptr [ecx], eax */ { const u32 m_ = (u32)(ecx); M32(m_) = (u32)(eax); }
  /* 103028ba mov eax, dword ptr [esi + 0xc] */ { const u32 m_ = (u32)(esi + 0xcu); eax = (u32)(M32(m_)); }
  /* 103028bd add eax, 4 */ { u32 a_ = eax, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 103028c0 mov dword ptr [esi + 0xc], eax */ { const u32 m_ = (u32)(esi + 0xcu); M32(m_) = (u32)(eax); }
  /* 103028c3 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 103028c4 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_103028d0(CPU *c) {
  NATIVE_HOOK(0x103028d0u) REGS; LOADALL;
L_103028d0:;
  /* 103028d0 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 103028d1 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 103028d3 mov eax, dword ptr [esi + 0xc] */ { const u32 m_ = (u32)(esi + 0xcu); eax = (u32)(M32(m_)); }
  /* 103028d6 mov ecx, dword ptr [esi + 8] */ { const u32 m_ = (u32)(esi + 0x8u); ecx = (u32)(M32(m_)); }
  /* 103028d9 add eax, 4 */ { u32 a_ = eax, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 103028dc cmp eax, ecx */ { u32 a_ = eax, b_ = ecx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103028de jle 0x103028e7 */ if ((ZF_|LT_)) goto L_103028e7;
  /* 103028e0 or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 103028e3 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 103028e4 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
L_103028e7:;
  /* 103028e7 mov ecx, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); ecx = (u32)(M32(m_)); }
  /* 103028eb push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 103028ec call dword ptr [0x103090fc] */ { const u32 m_ = (u32)(0x103090fcu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x103028f2u; SAVEALL; call_ind(c, t_); RETCHK(0x103028f2u, 0x103028ecu); LOADALL; }
  /* 103028f2 mov ecx, dword ptr [esi + 0xc] */ { const u32 m_ = (u32)(esi + 0xcu); ecx = (u32)(M32(m_)); }
  /* 103028f5 mov edx, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); edx = (u32)(M32(m_)); }
  /* 103028f8 mov dword ptr [edx + ecx], eax */ { const u32 m_ = (u32)(edx + ecx); M32(m_) = (u32)(eax); }
  /* 103028fb mov eax, dword ptr [esi + 0xc] */ { const u32 m_ = (u32)(esi + 0xcu); eax = (u32)(M32(m_)); }
  /* 103028fe add eax, 4 */ { u32 a_ = eax, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 10302901 mov dword ptr [esi + 0xc], eax */ { const u32 m_ = (u32)(esi + 0xcu); M32(m_) = (u32)(eax); }
  /* 10302904 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10302905 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10302910(CPU *c) {
  NATIVE_HOOK(0x10302910u) REGS; LOADALL;
L_10302910:;
  /* 10302910 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10302911 mov ebx, ecx */ { ebx = (u32)(ecx); }
  /* 10302913 mov eax, dword ptr [ebx + 0xc] */ { const u32 m_ = (u32)(ebx + 0xcu); eax = (u32)(M32(m_)); }
  /* 10302916 mov edx, dword ptr [ebx + 8] */ { const u32 m_ = (u32)(ebx + 0x8u); edx = (u32)(M32(m_)); }
  /* 10302919 lea ecx, [eax + 2] */ ecx = (u32)((u32)(eax + 0x2u));
  /* 1030291c cmp ecx, edx */ { u32 a_ = ecx, b_ = edx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1030291e jg 0x1030293c */ if (!(ZF_|LT_)) goto L_1030293c;
  /* 10302920 mov edx, dword ptr [ebx + 4] */ { const u32 m_ = (u32)(ebx + 0x4u); edx = (u32)(M32(m_)); }
  /* 10302923 movzx eax, word ptr [eax + edx] */ { const u32 m_ = (u32)(eax + edx); eax = (u32)(M16(m_)); }
  /* 10302927 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10302928 call dword ptr [0x10309100] */ { const u32 m_ = (u32)(0x10309100u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1030292eu; SAVEALL; call_ind(c, t_); RETCHK(0x1030292eu, 0x10302928u); LOADALL; }
  /* 1030292e mov edx, dword ptr [ebx + 0xc] */ { const u32 m_ = (u32)(ebx + 0xcu); edx = (u32)(M32(m_)); }
  /* 10302931 add edx, 2 */ { u32 a_ = edx, b_ = 0x2u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edx = (u32)(r_); }
  /* 10302934 cmp edx, -1 */ { u32 a_ = edx, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10302937 mov dword ptr [ebx + 0xc], edx */ { const u32 m_ = (u32)(ebx + 0xcu); M32(m_) = (u32)(edx); }
  /* 1030293a jne 0x10302943 */ if (!ZF_) goto L_10302943;
L_1030293c:;
  /* 1030293c or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1030293f pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10302940 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
L_10302943:;
  /* 10302943 movzx eax, ax */ { eax = (u32)((eax & 0xffffu)); }
  /* 10302946 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10302947 mov esi, dword ptr [ebx + 8] */ { const u32 m_ = (u32)(ebx + 0x8u); esi = (u32)(M32(m_)); }
  /* 1030294a lea ecx, [eax + edx] */ ecx = (u32)((u32)(eax + edx));
  /* 1030294d cmp ecx, esi */ { u32 a_ = ecx, b_ = esi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1030294f jle 0x10302959 */ if ((ZF_|LT_)) goto L_10302959;
L_10302951:;
  /* 10302951 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10302952 or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10302955 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10302956 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
L_10302959:;
  /* 10302959 mov esi, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); esi = (u32)(M32(m_)); }
  /* 1030295d lea ecx, [eax + 1] */ ecx = (u32)((u32)(eax + 0x1u));
  /* 10302960 cmp ecx, esi */ { u32 a_ = ecx, b_ = esi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10302962 jg 0x10302951 */ if (!(ZF_|LT_)) goto L_10302951;
  /* 10302964 mov esi, dword ptr [ebx + 4] */ { const u32 m_ = (u32)(ebx + 0x4u); esi = (u32)(M32(m_)); }
  /* 10302967 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10302968 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10302969 add esi, edx */ { u32 a_ = esi, b_ = edx; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 1030296b mov edx, dword ptr [esp + 0x14] */ { const u32 m_ = (u32)(esp + 0x14u); edx = (u32)(M32(m_)); }
  /* 1030296f mov ecx, eax */ { ecx = (u32)(eax); }
  /* 10302971 mov ebp, ecx */ { ebp = (u32)(ecx); }
  /* 10302973 shr ecx, 2 */ { u32 n_ = (2u) & 31u; if (n_) { u32 a_ = ecx; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); ecx = (u32)(r_); } }
  /* 10302976 mov edi, edx */ { edi = (u32)(edx); }
  /* 10302978 rep movsd dword ptr es:[edi], dword ptr [esi] */ { u32 st_ = c->df ? (u32)-4 : 4u; while (ecx) { M32(edi) = M32(esi); esi += st_; edi += st_; ecx--; } }
  /* 1030297a mov ecx, ebp */ { ecx = (u32)(ebp); }
  /* 1030297c and ecx, 3 */ { u32 a_ = ecx, b_ = 0x3u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
  /* 1030297f rep movsb byte ptr es:[edi], byte ptr [esi] */ { u32 st_ = c->df ? (u32)-1 : 1u; while (ecx) { M8(edi) = M8(esi); esi += st_; edi += st_; ecx--; } }
  /* 10302981 mov byte ptr [eax + edx], 0 */ { const u32 m_ = (u32)(eax + edx); M8(m_) = (u8)(0x0u); }
  /* 10302985 mov ecx, dword ptr [ebx + 0xc] */ { const u32 m_ = (u32)(ebx + 0xcu); ecx = (u32)(M32(m_)); }
  /* 10302988 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10302989 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 1030298a add ecx, eax */ { u32 a_ = ecx, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 1030298c pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030298d mov dword ptr [ebx + 0xc], ecx */ { const u32 m_ = (u32)(ebx + 0xcu); M32(m_) = (u32)(ecx); }
  /* 10302990 mov eax, ecx */ { eax = (u32)(ecx); }
  /* 10302992 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10302993 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
}

void F_103029a0(CPU *c) {
  NATIVE_HOOK(0x103029a0u) REGS; LOADALL;
L_103029a0:;
  /* 103029a0 test byte ptr [esp + 4], 1 */ { const u32 m_ = (u32)(esp + 0x4u); u32 a_ = M8(m_), b_ = 0x1u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 103029a5 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 103029a6 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 103029a8 mov dword ptr [esi], 0x10309154 */ { const u32 m_ = (u32)(esi); M32(m_) = (u32)(0x10309154u); }
  /* 103029ae je 0x103029b9 */ if (ZF_) goto L_103029b9;
  /* 103029b0 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 103029b1 call 0x10302a47 */ esp -= 4; M32(esp) = 0x103029b6u; SAVEALL; F_10302a47(c); ABI_CHECK(0x10302a47u, 0x103029b1u); RETCHK(0x103029b6u, 0x103029b1u); LOADALL;
  /* 103029b6 add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
L_103029b9:;
  /* 103029b9 mov eax, esi */ { eax = (u32)(esi); }
  /* 103029bb pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 103029bc ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_103029c0(CPU *c) {
  NATIVE_HOOK(0x103029c0u) REGS; LOADALL;
L_103029c0:;
  /* 103029c0 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 103029c1 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 103029c2 mov ebp, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); ebp = (u32)(M32(m_)); }
  /* 103029c6 dec ebp */ { u32 a_ = ebp; u32 r_ = (a_ - 1u) & 0xffffffffu; ebp = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 103029c7 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 103029c9 test ebp, ebp */ { u32 a_ = ebp, b_ = ebp; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 103029cb push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 103029cc mov esi, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); esi = (u32)(M32(m_)); }
  /* 103029d0 mov ebx, ecx */ { ebx = (u32)(ecx); }
  /* 103029d2 jle 0x103029e3 */ if ((ZF_|LT_)) goto L_103029e3;
L_103029d4:;
  /* 103029d4 cmp byte ptr [eax + esi], 0 */ { const u32 m_ = (u32)(eax + esi); u32 a_ = M8(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 103029d8 je 0x103029e1 */ if (ZF_) goto L_103029e1;
  /* 103029da inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 103029db cmp eax, ebp */ { u32 a_ = eax, b_ = ebp; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103029dd jl 0x103029d4 */ if (LT_) goto L_103029d4;
  /* 103029df jmp 0x103029e3 */ goto L_103029e3;
L_103029e1:;
  /* 103029e1 mov ebp, eax */ { ebp = (u32)(eax); }
L_103029e3:;
  /* 103029e3 mov eax, dword ptr [ebx + 0xc] */ { const u32 m_ = (u32)(ebx + 0xcu); eax = (u32)(M32(m_)); }
  /* 103029e6 mov ecx, dword ptr [ebx + 8] */ { const u32 m_ = (u32)(ebx + 0x8u); ecx = (u32)(M32(m_)); }
  /* 103029e9 lea edx, [eax + ebp + 2] */ edx = (u32)((u32)(eax + ebp + 0x2u));
  /* 103029ed cmp edx, ecx */ { u32 a_ = edx, b_ = ecx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103029ef jg 0x10302a19 */ if (!(ZF_|LT_)) goto L_10302a19;
  /* 103029f1 add eax, 2 */ { u32 a_ = eax, b_ = 0x2u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 103029f4 cmp eax, ecx */ { u32 a_ = eax, b_ = ecx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103029f6 jg 0x10302a19 */ if (!(ZF_|LT_)) goto L_10302a19;
  /* 103029f8 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 103029f9 call dword ptr [0x10309104] */ { const u32 m_ = (u32)(0x10309104u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x103029ffu; SAVEALL; call_ind(c, t_); RETCHK(0x103029ffu, 0x103029f9u); LOADALL; }
  /* 103029ff mov edx, dword ptr [ebx + 0xc] */ { const u32 m_ = (u32)(ebx + 0xcu); edx = (u32)(M32(m_)); }
  /* 10302a02 mov ecx, dword ptr [ebx + 4] */ { const u32 m_ = (u32)(ebx + 0x4u); ecx = (u32)(M32(m_)); }
  /* 10302a05 mov word ptr [ecx + edx], ax */ { const u32 m_ = (u32)(ecx + edx); M16(m_) = (u16)((eax & 0xffffu)); }
  /* 10302a09 mov edx, dword ptr [ebx + 0xc] */ { const u32 m_ = (u32)(ebx + 0xcu); edx = (u32)(M32(m_)); }
  /* 10302a0c add edx, 2 */ { u32 a_ = edx, b_ = 0x2u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edx = (u32)(r_); }
  /* 10302a0f mov eax, edx */ { eax = (u32)(edx); }
  /* 10302a11 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10302a14 mov dword ptr [ebx + 0xc], edx */ { const u32 m_ = (u32)(ebx + 0xcu); M32(m_) = (u32)(edx); }
  /* 10302a17 jne 0x10302a22 */ if (!ZF_) goto L_10302a22;
L_10302a19:;
  /* 10302a19 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10302a1a pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 10302a1b or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10302a1e pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10302a1f ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
L_10302a22:;
  /* 10302a22 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10302a23 mov edi, dword ptr [ebx + 4] */ { const u32 m_ = (u32)(ebx + 0x4u); edi = (u32)(M32(m_)); }
  /* 10302a26 add edi, eax */ { u32 a_ = edi, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10302a28 mov ecx, ebp */ { ecx = (u32)(ebp); }
  /* 10302a2a mov eax, ecx */ { eax = (u32)(ecx); }
  /* 10302a2c shr ecx, 2 */ { u32 n_ = (2u) & 31u; if (n_) { u32 a_ = ecx; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); ecx = (u32)(r_); } }
  /* 10302a2f rep movsd dword ptr es:[edi], dword ptr [esi] */ { u32 st_ = c->df ? (u32)-4 : 4u; while (ecx) { M32(edi) = M32(esi); esi += st_; edi += st_; ecx--; } }
  /* 10302a31 mov ecx, eax */ { ecx = (u32)(eax); }
  /* 10302a33 and ecx, 3 */ { u32 a_ = ecx, b_ = 0x3u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
  /* 10302a36 rep movsb byte ptr es:[edi], byte ptr [esi] */ { u32 st_ = c->df ? (u32)-1 : 1u; while (ecx) { M8(edi) = M8(esi); esi += st_; edi += st_; ecx--; } }
  /* 10302a38 mov eax, dword ptr [ebx + 0xc] */ { const u32 m_ = (u32)(ebx + 0xcu); eax = (u32)(M32(m_)); }
  /* 10302a3b pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10302a3c pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10302a3d add eax, ebp */ { u32 a_ = eax, b_ = ebp; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 10302a3f pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 10302a40 mov dword ptr [ebx + 0xc], eax */ { const u32 m_ = (u32)(ebx + 0xcu); M32(m_) = (u32)(eax); }
  /* 10302a43 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10302a44 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
}

void F_10302a47(CPU *c) {
  NATIVE_HOOK(0x10302a47u) REGS; LOADALL;
L_10302a47:;
  /* 10302a47 jmp 0x10303326 */ SAVEALL; F_10303326(c); return;
}

void F_10302a69(CPU *c) {
  NATIVE_HOOK(0x10302a69u) REGS; LOADALL;
L_10302a69:;
  /* 10302a69 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10302a6b inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10302a6c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10302a6d(CPU *c) {
  NATIVE_HOOK(0x10302a6du) REGS; LOADALL;
L_10302a6d:;
  /* 10302a6d mov esp, dword ptr [ebp - 0x18] */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); esp = (u32)(M32(m_)); }
  /* 10302a70 or dword ptr [ebp - 4], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 10302a74 push 3 */ { u32 v_ = 0x3u; esp -= 4; M32(esp) = v_; }
  /* 10302a76 call dword ptr [0x10309004] */ { const u32 m_ = (u32)(0x10309004u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10302a7cu; SAVEALL; call_ind(c, t_); RETCHK(0x10302a7cu, 0x10302a76u); LOADALL; }
}

void F_10302a7d(CPU *c) {
  NATIVE_HOOK(0x10302a7du) REGS; LOADALL;
  goto L_10302a7d;
L_10302a4c:;
  /* 10302a4c push 8 */ { u32 v_ = 0x8u; esp -= 4; M32(esp) = v_; }
  /* 10302a4e push 0x10309158 */ { u32 v_ = 0x10309158u; esp -= 4; M32(esp) = v_; }
  /* 10302a53 call 0x10303548 */ esp -= 4; M32(esp) = 0x10302a58u; SAVEALL; F_10303548(c); ABI_CHECK(0x10303548u, 0x10302a53u); RETCHK(0x10302a58u, 0x10302a53u); LOADALL;
  /* 10302a58 and dword ptr [ebp - 4], 0 */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 10302a5c push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 10302a5e push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 10302a60 call 0x103033fd */ esp -= 4; M32(esp) = 0x10302a65u; SAVEALL; F_103033fd(c); ABI_CHECK(0x103033fdu, 0x10302a60u); RETCHK(0x10302a65u, 0x10302a60u); LOADALL;
  /* 10302a65 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10302a66 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10302a67 jmp 0x10302a70 */ goto L_10302a70;
L_10302a70:;
  /* 10302a70 or dword ptr [ebp - 4], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 10302a74 push 3 */ { u32 v_ = 0x3u; esp -= 4; M32(esp) = v_; }
  /* 10302a76 call dword ptr [0x10309004] */ { const u32 m_ = (u32)(0x10309004u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10302a7cu; SAVEALL; call_ind(c, t_); RETCHK(0x10302a7cu, 0x10302a76u); LOADALL; }
L_10302a7d:;
  /* 10302a7d cmp ecx, dword ptr [0x1030b040] */ { const u32 m_ = (u32)(0x1030b040u); u32 a_ = ecx, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10302a83 jne 0x10302a86 */ if (!ZF_) goto L_10302a86;
  /* 10302a85 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10302a86:;
  /* 10302a86 jmp 0x10302a4c */ goto L_10302a4c;
}

void F_10302a90(CPU *c) {
  NATIVE_HOOK(0x10302a90u) REGS; LOADALL;
L_10302a90:;
  /* 10302a90 mov ecx, dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); ecx = (u32)(M32(m_)); }
  /* 10302a94 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10302a95 test ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10302a97 je 0x10302b2f */ if (ZF_) goto L_10302b2f;
  /* 10302a9d push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10302a9e push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10302a9f mov ebx, ecx */ { ebx = (u32)(ecx); }
  /* 10302aa1 mov esi, dword ptr [esp + 0x14] */ { const u32 m_ = (u32)(esp + 0x14u); esi = (u32)(M32(m_)); }
  /* 10302aa5 test esi, 3 */ { u32 a_ = esi, b_ = 0x3u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10302aab mov edi, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); edi = (u32)(M32(m_)); }
  /* 10302aaf jne 0x10302abc */ if (!ZF_) goto L_10302abc;
  /* 10302ab1 shr ecx, 2 */ { u32 n_ = (2u) & 31u; if (n_) { u32 a_ = ecx; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); ecx = (u32)(r_); } }
  /* 10302ab4 jne 0x10302b3f */ if (!ZF_) goto L_10302b3f;
  /* 10302aba jmp 0x10302ae3 */ goto L_10302ae3;
L_10302abc:;
  /* 10302abc mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10302abe add esi, 1 */ { u32 a_ = esi, b_ = 0x1u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 10302ac1 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10302ac3 add edi, 1 */ { u32 a_ = edi, b_ = 0x1u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10302ac6 sub ecx, 1 */ { u32 a_ = ecx, b_ = 0x1u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 10302ac9 je 0x10302af6 */ if (ZF_) goto L_10302af6;
  /* 10302acb test al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10302acd je 0x10302afe */ if (ZF_) goto L_10302afe;
  /* 10302acf test esi, 3 */ { u32 a_ = esi, b_ = 0x3u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10302ad5 jne 0x10302abc */ if (!ZF_) goto L_10302abc;
  /* 10302ad7 mov ebx, ecx */ { ebx = (u32)(ecx); }
  /* 10302ad9 shr ecx, 2 */ { u32 n_ = (2u) & 31u; if (n_) { u32 a_ = ecx; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); ecx = (u32)(r_); } }
  /* 10302adc jne 0x10302b3f */ if (!ZF_) goto L_10302b3f;
L_10302ade:;
  /* 10302ade and ebx, 3 */ { u32 a_ = ebx, b_ = 0x3u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ebx = (u32)(r_); }
  /* 10302ae1 je 0x10302af6 */ if (ZF_) goto L_10302af6;
L_10302ae3:;
  /* 10302ae3 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10302ae5 add esi, 1 */ { u32 a_ = esi, b_ = 0x1u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 10302ae8 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10302aea add edi, 1 */ { u32 a_ = edi, b_ = 0x1u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10302aed test al, al */ { u32 a_ = (eax & 0xffu), b_ = (eax & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10302aef je 0x10302b28 */ if (ZF_) goto L_10302b28;
  /* 10302af1 sub ebx, 1 */ { u32 a_ = ebx, b_ = 0x1u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); ebx = (u32)(r_); }
  /* 10302af4 jne 0x10302ae3 */ if (!ZF_) goto L_10302ae3;
L_10302af6:;
  /* 10302af6 mov eax, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); eax = (u32)(M32(m_)); }
  /* 10302afa pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10302afb pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10302afc pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10302afd ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10302afe:;
  /* 10302afe test edi, 3 */ { u32 a_ = edi, b_ = 0x3u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10302b04 je 0x10302b1c */ if (ZF_) goto L_10302b1c;
L_10302b06:;
  /* 10302b06 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10302b08 add edi, 1 */ { u32 a_ = edi, b_ = 0x1u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10302b0b sub ecx, 1 */ { u32 a_ = ecx, b_ = 0x1u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 10302b0e je 0x10302bac */ if (ZF_) goto L_10302bac;
  /* 10302b14 test edi, 3 */ { u32 a_ = edi, b_ = 0x3u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10302b1a jne 0x10302b06 */ if (!ZF_) goto L_10302b06;
L_10302b1c:;
  /* 10302b1c mov ebx, ecx */ { ebx = (u32)(ecx); }
  /* 10302b1e shr ecx, 2 */ { u32 n_ = (2u) & 31u; if (n_) { u32 a_ = ecx; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); ecx = (u32)(r_); } }
  /* 10302b21 jne 0x10302b97 */ if (!ZF_) goto L_10302b97;
L_10302b23:;
  /* 10302b23 mov byte ptr [edi], al */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10302b25 add edi, 1 */ { u32 a_ = edi, b_ = 0x1u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
L_10302b28:;
  /* 10302b28 sub ebx, 1 */ { u32 a_ = ebx, b_ = 0x1u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); ebx = (u32)(r_); }
  /* 10302b2b jne 0x10302b23 */ if (!ZF_) goto L_10302b23;
  /* 10302b2d pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10302b2e pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
L_10302b2f:;
  /* 10302b2f mov eax, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10302b33 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10302b34 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10302b35:;
  /* 10302b35 mov dword ptr [edi], edx */ { const u32 m_ = (u32)(edi); M32(m_) = (u32)(edx); }
  /* 10302b37 add edi, 4 */ { u32 a_ = edi, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10302b3a sub ecx, 1 */ { u32 a_ = ecx, b_ = 0x1u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 10302b3d je 0x10302ade */ if (ZF_) goto L_10302ade;
L_10302b3f:;
  /* 10302b3f mov edx, 0x7efefeff */ { edx = (u32)(0x7efefeffu); }
  /* 10302b44 mov eax, dword ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (u32)(M32(m_)); }
  /* 10302b46 add edx, eax */ { u32 a_ = edx, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edx = (u32)(r_); }
  /* 10302b48 xor eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10302b4b xor eax, edx */ { u32 a_ = eax, b_ = edx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10302b4d mov edx, dword ptr [esi] */ { const u32 m_ = (u32)(esi); edx = (u32)(M32(m_)); }
  /* 10302b4f add esi, 4 */ { u32 a_ = esi, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 10302b52 test eax, 0x81010100 */ { u32 a_ = eax, b_ = 0x81010100u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10302b57 je 0x10302b35 */ if (ZF_) goto L_10302b35;
  /* 10302b59 test dl, dl */ { u32 a_ = (edx & 0xffu), b_ = (edx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10302b5b je 0x10302b89 */ if (ZF_) goto L_10302b89;
  /* 10302b5d test dh, dh */ { u32 a_ = ((edx >> 8) & 0xffu), b_ = ((edx >> 8) & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10302b5f je 0x10302b7f */ if (ZF_) goto L_10302b7f;
  /* 10302b61 test edx, 0xff0000 */ { u32 a_ = edx, b_ = 0xff0000u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10302b67 je 0x10302b75 */ if (ZF_) goto L_10302b75;
  /* 10302b69 test edx, 0xff000000 */ { u32 a_ = edx, b_ = 0xff000000u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10302b6f jne 0x10302b35 */ if (!ZF_) goto L_10302b35;
  /* 10302b71 mov dword ptr [edi], edx */ { const u32 m_ = (u32)(edi); M32(m_) = (u32)(edx); }
  /* 10302b73 jmp 0x10302b8d */ goto L_10302b8d;
L_10302b75:;
  /* 10302b75 and edx, 0xffff */ { u32 a_ = edx, b_ = 0xffffu; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 10302b7b mov dword ptr [edi], edx */ { const u32 m_ = (u32)(edi); M32(m_) = (u32)(edx); }
  /* 10302b7d jmp 0x10302b8d */ goto L_10302b8d;
L_10302b7f:;
  /* 10302b7f and edx, 0xff */ { u32 a_ = edx, b_ = 0xffu; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 10302b85 mov dword ptr [edi], edx */ { const u32 m_ = (u32)(edi); M32(m_) = (u32)(edx); }
  /* 10302b87 jmp 0x10302b8d */ goto L_10302b8d;
L_10302b89:;
  /* 10302b89 xor edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 10302b8b mov dword ptr [edi], edx */ { const u32 m_ = (u32)(edi); M32(m_) = (u32)(edx); }
L_10302b8d:;
  /* 10302b8d add edi, 4 */ { u32 a_ = edi, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10302b90 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10302b92 sub ecx, 1 */ { u32 a_ = ecx, b_ = 0x1u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 10302b95 je 0x10302ba3 */ if (ZF_) goto L_10302ba3;
L_10302b97:;
  /* 10302b97 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
L_10302b99:;
  /* 10302b99 mov dword ptr [edi], eax */ { const u32 m_ = (u32)(edi); M32(m_) = (u32)(eax); }
  /* 10302b9b add edi, 4 */ { u32 a_ = edi, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10302b9e sub ecx, 1 */ { u32 a_ = ecx, b_ = 0x1u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 10302ba1 jne 0x10302b99 */ if (!ZF_) goto L_10302b99;
L_10302ba3:;
  /* 10302ba3 and ebx, 3 */ { u32 a_ = ebx, b_ = 0x3u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ebx = (u32)(r_); }
  /* 10302ba6 jne 0x10302b23 */ if (!ZF_) goto L_10302b23;
L_10302bac:;
  /* 10302bac mov eax, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); eax = (u32)(M32(m_)); }
  /* 10302bb0 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10302bb1 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10302bb2 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10302bb3 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10302bb4(CPU *c) {
  NATIVE_HOOK(0x10302bb4u) REGS; LOADALL;
L_10302bb4:;
  /* 10302bb4 push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 10302bb6 push dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10302bba call 0x10303718 */ esp -= 4; M32(esp) = 0x10302bbfu; SAVEALL; F_10303718(c); ABI_CHECK(0x10303718u, 0x10302bbau); RETCHK(0x10302bbfu, 0x10302bbau); LOADALL;
  /* 10302bbf pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10302bc0 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10302bc1 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10302bc2(CPU *c) {
  NATIVE_HOOK(0x10302bc2u) REGS; LOADALL;
L_10302bc2:;
  /* 10302bc2 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10302bc3 mov ebp, esp */ { ebp = (u32)(esp); }
  /* 10302bc5 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10302bc6 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10302bc7 mov eax, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); eax = (u32)(M32(m_)); }
  /* 10302bca add eax, 0xc */ { u32 a_ = eax, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 10302bcd mov dword ptr [ebp - 4], eax */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(eax); }
  /* 10302bd0 mov ebx, dword ptr fs:[0] */ { const u32 m_ = (u32)(0x0u + c->fs_base); ebx = (u32)(M32(m_)); }
  /* 10302bd7 mov eax, dword ptr [ebx] */ { const u32 m_ = (u32)(ebx); eax = (u32)(M32(m_)); }
  /* 10302bd9 mov dword ptr fs:[0], eax */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(eax); }
  /* 10302bdf mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10302be2 mov ebx, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); ebx = (u32)(M32(m_)); }
  /* 10302be5 mov esp, dword ptr [ebx - 4] */ { const u32 m_ = (u32)(ebx + 0xfffffffcu); esp = (u32)(M32(m_)); }
  /* 10302be8 mov ebp, dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); ebp = (u32)(M32(m_)); }
  /* 10302beb jmp eax */ { u32 t_ = eax; SAVEALL; call_ind(c, t_); return; }
}

void F_10302bf2(CPU *c) {
  NATIVE_HOOK(0x10302bf2u) REGS; LOADALL;
L_10302bf2:;
  /* 10302bf2 pop eax */ { u32 v_ = M32(esp); esp += 4; eax = (u32)(v_); }
  /* 10302bf3 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10302bf4 xchg dword ptr [esp], eax */ { const u32 m_ = (u32)(esp); u32 o_ = (u32)__atomic_exchange_n((u32 *)HP(m_), (u32)eax, __ATOMIC_SEQ_CST); eax = (u32)(o_); }
  /* 10302bf7 jmp eax */ { u32 t_ = eax; SAVEALL; call_ind(c, t_); return; }
}

void F_10302bf9(CPU *c) {
  NATIVE_HOOK(0x10302bf9u) REGS; LOADALL;
L_10302bf9:;
  /* 10302bf9 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10302bfa mov ebp, esp */ { ebp = (u32)(esp); }
  /* 10302bfc push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10302bfd push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10302bfe push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10302bff push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10302c00 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10302c01 mov esi, dword ptr fs:[0] */ { const u32 m_ = (u32)(0x0u + c->fs_base); esi = (u32)(M32(m_)); }
  /* 10302c08 mov dword ptr [ebp - 4], esi */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(esi); }
  /* 10302c0b mov dword ptr [ebp - 8], 0x10302c22 */ { const u32 m_ = (u32)(ebp + 0xfffffff8u); M32(m_) = (u32)(0x10302c22u); }
  /* 10302c12 push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 10302c14 push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10302c17 push dword ptr [ebp - 8] */ { const u32 m_ = (u32)(ebp + 0xfffffff8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10302c1a push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10302c1d call 0x1030876e */ esp -= 4; M32(esp) = 0x10302c22u; SAVEALL; F_1030876e(c); ABI_CHECK(0x1030876eu, 0x10302c1du); RETCHK(0x10302c22u, 0x10302c1du); LOADALL;
  /* 10302c22 mov eax, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); eax = (u32)(M32(m_)); }
  /* 10302c25 mov eax, dword ptr [eax + 4] */ { const u32 m_ = (u32)(eax + 0x4u); eax = (u32)(M32(m_)); }
  /* 10302c28 and eax, 0xfffffffd */ { u32 a_ = eax, b_ = 0xfffffffdu; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10302c2b mov ecx, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); ecx = (u32)(M32(m_)); }
  /* 10302c2e mov dword ptr [ecx + 4], eax */ { const u32 m_ = (u32)(ecx + 0x4u); M32(m_) = (u32)(eax); }
  /* 10302c31 mov edi, dword ptr fs:[0] */ { const u32 m_ = (u32)(0x0u + c->fs_base); edi = (u32)(M32(m_)); }
  /* 10302c38 mov ebx, dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); ebx = (u32)(M32(m_)); }
  /* 10302c3b mov dword ptr [ebx], edi */ { const u32 m_ = (u32)(ebx); M32(m_) = (u32)(edi); }
  /* 10302c3d mov dword ptr fs:[0], ebx */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(ebx); }
  /* 10302c44 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10302c45 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10302c46 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10302c47 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10302c48 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
}

void F_10302c22(CPU *c) {
  NATIVE_HOOK(0x10302c22u) REGS; LOADALL;
L_10302c22:;
  /* 10302c22 mov eax, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); eax = (u32)(M32(m_)); }
  /* 10302c25 mov eax, dword ptr [eax + 4] */ { const u32 m_ = (u32)(eax + 0x4u); eax = (u32)(M32(m_)); }
  /* 10302c28 and eax, 0xfffffffd */ { u32 a_ = eax, b_ = 0xfffffffdu; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10302c2b mov ecx, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); ecx = (u32)(M32(m_)); }
  /* 10302c2e mov dword ptr [ecx + 4], eax */ { const u32 m_ = (u32)(ecx + 0x4u); M32(m_) = (u32)(eax); }
  /* 10302c31 mov edi, dword ptr fs:[0] */ { const u32 m_ = (u32)(0x0u + c->fs_base); edi = (u32)(M32(m_)); }
  /* 10302c38 mov ebx, dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); ebx = (u32)(M32(m_)); }
  /* 10302c3b mov dword ptr [ebx], edi */ { const u32 m_ = (u32)(ebx); M32(m_) = (u32)(edi); }
  /* 10302c3d mov dword ptr fs:[0], ebx */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(ebx); }
  /* 10302c44 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10302c45 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10302c46 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10302c47 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10302c48 ret 8 */ c->popped = M32(esp); esp += 12u; SAVEALL; return;
}

void F_10302c81(CPU *c) {
  NATIVE_HOOK(0x10302c81u) REGS; LOADALL;
L_10302c81:;
  /* 10302c81 cld */ c->df = 0;
  /* 10302c82 mov eax, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10302c86 mov ecx, dword ptr [eax + 8] */ { const u32 m_ = (u32)(eax + 0x8u); ecx = (u32)(M32(m_)); }
  /* 10302c89 cmp ecx, dword ptr [0x1030b040] */ { const u32 m_ = (u32)(0x1030b040u); u32 a_ = ecx, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10302c8f je 0x10302c9d */ if (ZF_) goto L_10302c9d;
  /* 10302c91 mov eax, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); eax = (u32)(M32(m_)); }
  /* 10302c95 or dword ptr [eax + 4], 8 */ { const u32 m_ = (u32)(eax + 0x4u); u32 a_ = M32(m_), b_ = 0x8u; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 10302c99 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10302c9b inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10302c9c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10302c9d:;
  /* 10302c9d push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 10302c9f push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10302ca0 push dword ptr [eax + 0x14] */ { const u32 m_ = (u32)(eax + 0x14u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10302ca3 push dword ptr [eax + 0xc] */ { const u32 m_ = (u32)(eax + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10302ca6 push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 10302ca8 push dword ptr [esp + 0x20] */ { const u32 m_ = (u32)(esp + 0x20u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10302cac push dword ptr [eax + 0x10] */ { const u32 m_ = (u32)(eax + 0x10u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10302caf push dword ptr [esp + 0x20] */ { const u32 m_ = (u32)(esp + 0x20u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10302cb3 call 0x10303f5e */ esp -= 4; M32(esp) = 0x10302cb8u; SAVEALL; F_10303f5e(c); ABI_CHECK(0x10303f5eu, 0x10302cb3u); RETCHK(0x10302cb8u, 0x10302cb3u); LOADALL;
  /* 10302cb8 add esp, 0x20 */ { u32 a_ = esp, b_ = 0x20u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10302cbb ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10302cbc(CPU *c) {
  NATIVE_HOOK(0x10302cbcu) REGS; LOADALL;
L_10302cbc:;
  /* 10302cbc push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10302cbd mov ebp, esp */ { ebp = (u32)(esp); }
  /* 10302cbf sub esp, 0x34 */ { u32 a_ = esp, b_ = 0x34u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10302cc2 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10302cc3 cmp dword ptr [ebp + 8], 0x123 */ { const u32 m_ = (u32)(ebp + 0x8u); u32 a_ = M32(m_), b_ = 0x123u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10302cca jne 0x10302cde */ if (!ZF_) goto L_10302cde;
  /* 10302ccc mov eax, 0x10302d57 */ { eax = (u32)(0x10302d57u); }
  /* 10302cd1 mov ecx, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); ecx = (u32)(M32(m_)); }
  /* 10302cd4 mov dword ptr [ecx], eax */ { const u32 m_ = (u32)(ecx); M32(m_) = (u32)(eax); }
  /* 10302cd6 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10302cd8 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10302cd9 jmp 0x10302d80 */ goto L_10302d80;
L_10302cde:;
  /* 10302cde and dword ptr [ebp - 0x28], 0 */ { const u32 m_ = (u32)(ebp + 0xffffffd8u); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 10302ce2 mov dword ptr [ebp - 0x24], 0x10302d83 */ { const u32 m_ = (u32)(ebp + 0xffffffdcu); M32(m_) = (u32)(0x10302d83u); }
  /* 10302ce9 mov eax, dword ptr [0x1030b040] */ { const u32 m_ = (u32)(0x1030b040u); eax = (u32)(M32(m_)); }
  /* 10302cee mov dword ptr [ebp - 0x20], eax */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); M32(m_) = (u32)(eax); }
  /* 10302cf1 mov eax, dword ptr [ebp + 0x18] */ { const u32 m_ = (u32)(ebp + 0x18u); eax = (u32)(M32(m_)); }
  /* 10302cf4 mov dword ptr [ebp - 0x1c], eax */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); M32(m_) = (u32)(eax); }
  /* 10302cf7 mov eax, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); eax = (u32)(M32(m_)); }
  /* 10302cfa mov dword ptr [ebp - 0x18], eax */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); M32(m_) = (u32)(eax); }
  /* 10302cfd mov eax, dword ptr [ebp + 0x1c] */ { const u32 m_ = (u32)(ebp + 0x1cu); eax = (u32)(M32(m_)); }
  /* 10302d00 mov dword ptr [ebp - 0x14], eax */ { const u32 m_ = (u32)(ebp + 0xffffffecu); M32(m_) = (u32)(eax); }
  /* 10302d03 mov eax, dword ptr [ebp + 0x20] */ { const u32 m_ = (u32)(ebp + 0x20u); eax = (u32)(M32(m_)); }
  /* 10302d06 mov dword ptr [ebp - 0x10], eax */ { const u32 m_ = (u32)(ebp + 0xfffffff0u); M32(m_) = (u32)(eax); }
  /* 10302d09 and dword ptr [ebp - 0xc], 0 */ { const u32 m_ = (u32)(ebp + 0xfffffff4u); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 10302d0d and dword ptr [ebp - 8], 0 */ { const u32 m_ = (u32)(ebp + 0xfffffff8u); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 10302d11 and dword ptr [ebp - 4], 0 */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 10302d15 mov dword ptr [ebp - 0xc], esp */ { const u32 m_ = (u32)(ebp + 0xfffffff4u); M32(m_) = (u32)(esp); }
  /* 10302d18 mov dword ptr [ebp - 8], ebp */ { const u32 m_ = (u32)(ebp + 0xfffffff8u); M32(m_) = (u32)(ebp); }
  /* 10302d1b mov eax, dword ptr fs:[0] */ { const u32 m_ = (u32)(0x0u + c->fs_base); eax = (u32)(M32(m_)); }
  /* 10302d21 mov dword ptr [ebp - 0x28], eax */ { const u32 m_ = (u32)(ebp + 0xffffffd8u); M32(m_) = (u32)(eax); }
  /* 10302d24 lea eax, [ebp - 0x28] */ eax = (u32)((u32)(ebp + 0xffffffd8u));
  /* 10302d27 mov dword ptr fs:[0], eax */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(eax); }
  /* 10302d2d mov dword ptr [ebp - 0x34], 1 */ { const u32 m_ = (u32)(ebp + 0xffffffccu); M32(m_) = (u32)(0x1u); }
  /* 10302d34 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10302d37 mov dword ptr [ebp - 0x30], eax */ { const u32 m_ = (u32)(ebp + 0xffffffd0u); M32(m_) = (u32)(eax); }
  /* 10302d3a mov eax, dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); eax = (u32)(M32(m_)); }
  /* 10302d3d mov dword ptr [ebp - 0x2c], eax */ { const u32 m_ = (u32)(ebp + 0xffffffd4u); M32(m_) = (u32)(eax); }
  /* 10302d40 lea eax, [ebp - 0x30] */ eax = (u32)((u32)(ebp + 0xffffffd0u));
  /* 10302d43 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10302d44 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10302d47 push dword ptr [eax] */ { const u32 m_ = (u32)(eax); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10302d49 call 0x10304039 */ esp -= 4; M32(esp) = 0x10302d4eu; SAVEALL; F_10304039(c); ABI_CHECK(0x10304039u, 0x10302d49u); RETCHK(0x10302d4eu, 0x10302d49u); LOADALL;
  /* 10302d4e call dword ptr [eax + 0x74] */ { const u32 m_ = (u32)(eax + 0x74u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10302d51u; SAVEALL; call_ind(c, t_); RETCHK(0x10302d51u, 0x10302d4eu); LOADALL; }
  /* 10302d51 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10302d52 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10302d53 and dword ptr [ebp - 0x34], 0 */ { const u32 m_ = (u32)(ebp + 0xffffffccu); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 10302d57 cmp dword ptr [ebp - 4], 0 */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10302d5b je 0x10302d74 */ if (ZF_) goto L_10302d74;
  /* 10302d5d mov ebx, dword ptr fs:[0] */ { const u32 m_ = (u32)(0x0u + c->fs_base); ebx = (u32)(M32(m_)); }
  /* 10302d64 mov eax, dword ptr [ebx] */ { const u32 m_ = (u32)(ebx); eax = (u32)(M32(m_)); }
  /* 10302d66 mov ebx, dword ptr [ebp - 0x28] */ { const u32 m_ = (u32)(ebp + 0xffffffd8u); ebx = (u32)(M32(m_)); }
  /* 10302d69 mov dword ptr [ebx], eax */ { const u32 m_ = (u32)(ebx); M32(m_) = (u32)(eax); }
  /* 10302d6b mov dword ptr fs:[0], ebx */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(ebx); }
  /* 10302d72 jmp 0x10302d7d */ goto L_10302d7d;
L_10302d74:;
  /* 10302d74 mov eax, dword ptr [ebp - 0x28] */ { const u32 m_ = (u32)(ebp + 0xffffffd8u); eax = (u32)(M32(m_)); }
  /* 10302d77 mov dword ptr fs:[0], eax */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(eax); }
L_10302d7d:;
  /* 10302d7d mov eax, dword ptr [ebp - 0x34] */ { const u32 m_ = (u32)(ebp + 0xffffffccu); eax = (u32)(M32(m_)); }
L_10302d80:;
  /* 10302d80 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10302d81 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10302d82 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10302d57(CPU *c) {
  NATIVE_HOOK(0x10302d57u) REGS; LOADALL;
L_10302d57:;
  /* 10302d57 cmp dword ptr [ebp - 4], 0 */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10302d5b je 0x10302d74 */ if (ZF_) goto L_10302d74;
  /* 10302d5d mov ebx, dword ptr fs:[0] */ { const u32 m_ = (u32)(0x0u + c->fs_base); ebx = (u32)(M32(m_)); }
  /* 10302d64 mov eax, dword ptr [ebx] */ { const u32 m_ = (u32)(ebx); eax = (u32)(M32(m_)); }
  /* 10302d66 mov ebx, dword ptr [ebp - 0x28] */ { const u32 m_ = (u32)(ebp + 0xffffffd8u); ebx = (u32)(M32(m_)); }
  /* 10302d69 mov dword ptr [ebx], eax */ { const u32 m_ = (u32)(ebx); M32(m_) = (u32)(eax); }
  /* 10302d6b mov dword ptr fs:[0], ebx */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(ebx); }
  /* 10302d72 jmp 0x10302d7d */ goto L_10302d7d;
L_10302d74:;
  /* 10302d74 mov eax, dword ptr [ebp - 0x28] */ { const u32 m_ = (u32)(ebp + 0xffffffd8u); eax = (u32)(M32(m_)); }
  /* 10302d77 mov dword ptr fs:[0], eax */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(eax); }
L_10302d7d:;
  /* 10302d7d mov eax, dword ptr [ebp - 0x34] */ { const u32 m_ = (u32)(ebp + 0xffffffccu); eax = (u32)(M32(m_)); }
  /* 10302d80 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10302d81 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10302d82 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10302d83(CPU *c) {
  NATIVE_HOOK(0x10302d83u) REGS; LOADALL;
L_10302d83:;
  /* 10302d83 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10302d84 mov ebp, esp */ { ebp = (u32)(esp); }
  /* 10302d86 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10302d87 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10302d88 cld */ c->df = 0;
  /* 10302d89 mov eax, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); eax = (u32)(M32(m_)); }
  /* 10302d8c mov eax, dword ptr [eax + 8] */ { const u32 m_ = (u32)(eax + 0x8u); eax = (u32)(M32(m_)); }
  /* 10302d8f cmp eax, dword ptr [0x1030b040] */ { const u32 m_ = (u32)(0x1030b040u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10302d95 je 0x10302dae */ if (ZF_) goto L_10302dae;
  /* 10302d97 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10302d9a mov eax, dword ptr [eax + 4] */ { const u32 m_ = (u32)(eax + 0x4u); eax = (u32)(M32(m_)); }
  /* 10302d9d or eax, 8 */ { u32 a_ = eax, b_ = 0x8u; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10302da0 mov ecx, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); ecx = (u32)(M32(m_)); }
  /* 10302da3 mov dword ptr [ecx + 4], eax */ { const u32 m_ = (u32)(ecx + 0x4u); M32(m_) = (u32)(eax); }
  /* 10302da6 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10302da8 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10302da9 jmp 0x10302e32 */ goto L_10302e32;
L_10302dae:;
  /* 10302dae mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10302db1 mov eax, dword ptr [eax + 4] */ { const u32 m_ = (u32)(eax + 0x4u); eax = (u32)(M32(m_)); }
  /* 10302db4 and eax, 0x66 */ { u32 a_ = eax, b_ = 0x66u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10302db7 je 0x10302dc8 */ if (ZF_) goto L_10302dc8;
  /* 10302db9 mov eax, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); eax = (u32)(M32(m_)); }
  /* 10302dbc mov dword ptr [eax + 0x24], 1 */ { const u32 m_ = (u32)(eax + 0x24u); M32(m_) = (u32)(0x1u); }
  /* 10302dc3 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10302dc5 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10302dc6 jmp 0x10302e32 */ goto L_10302e32;
L_10302dc8:;
  /* 10302dc8 push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 10302dca mov eax, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); eax = (u32)(M32(m_)); }
  /* 10302dcd push dword ptr [eax + 0x18] */ { const u32 m_ = (u32)(eax + 0x18u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10302dd0 mov eax, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); eax = (u32)(M32(m_)); }
  /* 10302dd3 push dword ptr [eax + 0x14] */ { const u32 m_ = (u32)(eax + 0x14u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10302dd6 mov eax, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); eax = (u32)(M32(m_)); }
  /* 10302dd9 push dword ptr [eax + 0xc] */ { const u32 m_ = (u32)(eax + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10302ddc push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 10302dde push dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10302de1 mov eax, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); eax = (u32)(M32(m_)); }
  /* 10302de4 push dword ptr [eax + 0x10] */ { const u32 m_ = (u32)(eax + 0x10u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10302de7 push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10302dea call 0x10303f5e */ esp -= 4; M32(esp) = 0x10302defu; SAVEALL; F_10303f5e(c); ABI_CHECK(0x10303f5eu, 0x10302deau); RETCHK(0x10302defu, 0x10302deau); LOADALL;
  /* 10302def add esp, 0x20 */ { u32 a_ = esp, b_ = 0x20u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10302df2 mov eax, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); eax = (u32)(M32(m_)); }
  /* 10302df5 cmp dword ptr [eax + 0x24], 0 */ { const u32 m_ = (u32)(eax + 0x24u); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10302df9 jne 0x10302e06 */ if (!ZF_) goto L_10302e06;
  /* 10302dfb push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10302dfe push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10302e01 call 0x10302bf9 */ esp -= 4; M32(esp) = 0x10302e06u; SAVEALL; F_10302bf9(c); ABI_CHECK(0x10302bf9u, 0x10302e01u); RETCHK(0x10302e06u, 0x10302e01u); LOADALL;
L_10302e06:;
  /* 10302e06 push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 10302e08 push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 10302e0a push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 10302e0c push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 10302e0e push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 10302e10 lea eax, [ebp - 4] */ eax = (u32)((u32)(ebp + 0xfffffffcu));
  /* 10302e13 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10302e14 push 0x123 */ { u32 v_ = 0x123u; esp -= 4; M32(esp) = v_; }
  /* 10302e19 call 0x10302cbc */ esp -= 4; M32(esp) = 0x10302e1eu; SAVEALL; F_10302cbc(c); ABI_CHECK(0x10302cbcu, 0x10302e19u); RETCHK(0x10302e1eu, 0x10302e19u); LOADALL;
  /* 10302e1e add esp, 0x1c */ { u32 a_ = esp, b_ = 0x1cu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10302e21 mov eax, dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); eax = (u32)(M32(m_)); }
  /* 10302e24 mov ebx, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); ebx = (u32)(M32(m_)); }
  /* 10302e27 mov esp, dword ptr [ebx + 0x1c] */ { const u32 m_ = (u32)(ebx + 0x1cu); esp = (u32)(M32(m_)); }
  /* 10302e2a mov ebp, dword ptr [ebx + 0x20] */ { const u32 m_ = (u32)(ebx + 0x20u); ebp = (u32)(M32(m_)); }
  /* 10302e2d jmp eax */ { u32 t_ = eax; SAVEALL; call_ind(c, t_); return; }
L_10302e32:;
  /* 10302e32 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10302e33 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10302e34 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10302e35(CPU *c) {
  NATIVE_HOOK(0x10302e35u) REGS; LOADALL;
L_10302e35:;
  /* 10302e35 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10302e36 mov ebp, esp */ { ebp = (u32)(esp); }
  /* 10302e38 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10302e39 cmp dword ptr [ebp + 0xc], 0 */ { const u32 m_ = (u32)(ebp + 0xcu); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10302e3d push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10302e3e push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10302e3f push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10302e40 mov edi, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); edi = (u32)(M32(m_)); }
  /* 10302e43 mov esi, dword ptr [edi + 0xc] */ { const u32 m_ = (u32)(edi + 0xcu); esi = (u32)(M32(m_)); }
  /* 10302e46 mov ebx, dword ptr [edi + 0x10] */ { const u32 m_ = (u32)(edi + 0x10u); ebx = (u32)(M32(m_)); }
  /* 10302e49 mov eax, esi */ { eax = (u32)(esi); }
  /* 10302e4b mov dword ptr [ebp - 4], eax */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(eax); }
  /* 10302e4e mov dword ptr [ebp + 8], esi */ { const u32 m_ = (u32)(ebp + 0x8u); M32(m_) = (u32)(esi); }
  /* 10302e51 jl 0x10302e8b */ if (LT_) goto L_10302e8b;
L_10302e53:;
  /* 10302e53 cmp esi, -1 */ { u32 a_ = esi, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10302e56 jne 0x10302e5d */ if (!ZF_) goto L_10302e5d;
  /* 10302e58 call 0x10304344 */ esp -= 4; M32(esp) = 0x10302e5du; SAVEALL; F_10304344(c); ABI_CHECK(0x10304344u, 0x10302e58u); RETCHK(0x10302e5du, 0x10302e58u); LOADALL;
L_10302e5d:;
  /* 10302e5d mov ecx, dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); ecx = (u32)(M32(m_)); }
  /* 10302e60 dec esi */ { u32 a_ = esi; u32 r_ = (a_ - 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 10302e61 lea eax, [esi + esi*4] */ eax = (u32)((u32)(esi + esi * 4u));
  /* 10302e64 lea eax, [ebx + eax*4] */ eax = (u32)((u32)(ebx + eax * 4u));
  /* 10302e67 cmp dword ptr [eax + 4], ecx */ { const u32 m_ = (u32)(eax + 0x4u); u32 a_ = M32(m_), b_ = ecx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10302e6a jge 0x10302e71 */ if (!LT_) goto L_10302e71;
  /* 10302e6c cmp ecx, dword ptr [eax + 8] */ { const u32 m_ = (u32)(eax + 0x8u); u32 a_ = ecx, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10302e6f jle 0x10302e76 */ if ((ZF_|LT_)) goto L_10302e76;
L_10302e71:;
  /* 10302e71 cmp esi, -1 */ { u32 a_ = esi, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10302e74 jne 0x10302e82 */ if (!ZF_) goto L_10302e82;
L_10302e76:;
  /* 10302e76 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10302e79 dec dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 a_ = M32(m_); u32 r_ = (a_ - 1u) & 0xffffffffu; M32(m_) = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 10302e7c mov dword ptr [ebp - 4], eax */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(eax); }
  /* 10302e7f mov dword ptr [ebp + 8], esi */ { const u32 m_ = (u32)(ebp + 0x8u); M32(m_) = (u32)(esi); }
L_10302e82:;
  /* 10302e82 cmp dword ptr [ebp + 0xc], 0 */ { const u32 m_ = (u32)(ebp + 0xcu); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10302e86 jge 0x10302e53 */ if (!LT_) goto L_10302e53;
  /* 10302e88 mov eax, dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); eax = (u32)(M32(m_)); }
L_10302e8b:;
  /* 10302e8b mov ecx, dword ptr [ebp + 0x14] */ { const u32 m_ = (u32)(ebp + 0x14u); ecx = (u32)(M32(m_)); }
  /* 10302e8e inc esi */ { u32 a_ = esi; u32 r_ = (a_ + 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10302e8f mov dword ptr [ecx], esi */ { const u32 m_ = (u32)(ecx); M32(m_) = (u32)(esi); }
  /* 10302e91 mov ecx, dword ptr [ebp + 0x18] */ { const u32 m_ = (u32)(ebp + 0x18u); ecx = (u32)(M32(m_)); }
  /* 10302e94 mov dword ptr [ecx], eax */ { const u32 m_ = (u32)(ecx); M32(m_) = (u32)(eax); }
  /* 10302e96 cmp eax, dword ptr [edi + 0xc] */ { const u32 m_ = (u32)(edi + 0xcu); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10302e99 ja 0x10302e9f */ if (!(CF_|ZF_)) goto L_10302e9f;
  /* 10302e9b cmp esi, eax */ { u32 a_ = esi, b_ = eax; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10302e9d jbe 0x10302ea4 */ if ((CF_|ZF_)) goto L_10302ea4;
L_10302e9f:;
  /* 10302e9f call 0x10304344 */ esp -= 4; M32(esp) = 0x10302ea4u; SAVEALL; F_10304344(c); ABI_CHECK(0x10304344u, 0x10302e9fu); RETCHK(0x10302ea4u, 0x10302e9fu); LOADALL;
L_10302ea4:;
  /* 10302ea4 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10302ea5 lea eax, [esi + esi*4] */ eax = (u32)((u32)(esi + esi * 4u));
  /* 10302ea8 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10302ea9 lea eax, [ebx + eax*4] */ eax = (u32)((u32)(ebx + eax * 4u));
  /* 10302eac pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10302ead leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10302eae ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10302eaf(CPU *c) {
  NATIVE_HOOK(0x10302eafu) REGS; LOADALL;
L_10302eaf:;
  /* 10302eaf mov eax, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10302eb3 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10302eb4 mov esi, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); esi = (u32)(M32(m_)); }
  /* 10302eb8 mov dword ptr [esi], eax */ { const u32 m_ = (u32)(esi); M32(m_) = (u32)(eax); }
  /* 10302eba call 0x10304039 */ esp -= 4; M32(esp) = 0x10302ebfu; SAVEALL; F_10304039(c); ABI_CHECK(0x10304039u, 0x10302ebau); RETCHK(0x10302ebfu, 0x10302ebau); LOADALL;
  /* 10302ebf mov eax, dword ptr [eax + 0x88] */ { const u32 m_ = (u32)(eax + 0x88u); eax = (u32)(M32(m_)); }
  /* 10302ec5 mov dword ptr [esi + 4], eax */ { const u32 m_ = (u32)(esi + 0x4u); M32(m_) = (u32)(eax); }
  /* 10302ec8 call 0x10304039 */ esp -= 4; M32(esp) = 0x10302ecdu; SAVEALL; F_10304039(c); ABI_CHECK(0x10304039u, 0x10302ec8u); RETCHK(0x10302ecdu, 0x10302ec8u); LOADALL;
  /* 10302ecd mov dword ptr [eax + 0x88], esi */ { const u32 m_ = (u32)(eax + 0x88u); M32(m_) = (u32)(esi); }
  /* 10302ed3 mov eax, esi */ { eax = (u32)(esi); }
  /* 10302ed5 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10302ed6 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10302ed7(CPU *c) {
  NATIVE_HOOK(0x10302ed7u) REGS; LOADALL;
L_10302ed7:;
  /* 10302ed7 call 0x10304039 */ esp -= 4; M32(esp) = 0x10302edcu; SAVEALL; F_10304039(c); ABI_CHECK(0x10304039u, 0x10302ed7u); RETCHK(0x10302edcu, 0x10302ed7u); LOADALL;
  /* 10302edc mov eax, dword ptr [eax + 0x88] */ { const u32 m_ = (u32)(eax + 0x88u); eax = (u32)(M32(m_)); }
  /* 10302ee2 jmp 0x10302eef */ goto L_10302eef;
L_10302ee4:;
  /* 10302ee4 mov ecx, dword ptr [eax] */ { const u32 m_ = (u32)(eax); ecx = (u32)(M32(m_)); }
  /* 10302ee6 cmp ecx, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); u32 a_ = ecx, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10302eea je 0x10302ef5 */ if (ZF_) goto L_10302ef5;
  /* 10302eec mov eax, dword ptr [eax + 4] */ { const u32 m_ = (u32)(eax + 0x4u); eax = (u32)(M32(m_)); }
L_10302eef:;
  /* 10302eef test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10302ef1 jne 0x10302ee4 */ if (!ZF_) goto L_10302ee4;
  /* 10302ef3 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10302ef4 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10302ef5:;
  /* 10302ef5 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10302ef7 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10302ef8(CPU *c) {
  NATIVE_HOOK(0x10302ef8u) REGS; LOADALL;
L_10302ef8:;
  /* 10302ef8 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10302ef9 call 0x10304039 */ esp -= 4; M32(esp) = 0x10302efeu; SAVEALL; F_10304039(c); ABI_CHECK(0x10304039u, 0x10302ef9u); RETCHK(0x10302efeu, 0x10302ef9u); LOADALL;
  /* 10302efe mov esi, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); esi = (u32)(M32(m_)); }
  /* 10302f02 cmp esi, dword ptr [eax + 0x88] */ { const u32 m_ = (u32)(eax + 0x88u); u32 a_ = esi, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10302f08 jne 0x10302f1a */ if (!ZF_) goto L_10302f1a;
  /* 10302f0a call 0x10304039 */ esp -= 4; M32(esp) = 0x10302f0fu; SAVEALL; F_10304039(c); ABI_CHECK(0x10304039u, 0x10302f0au); RETCHK(0x10302f0fu, 0x10302f0au); LOADALL;
  /* 10302f0f mov ecx, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); ecx = (u32)(M32(m_)); }
  /* 10302f12 mov dword ptr [eax + 0x88], ecx */ { const u32 m_ = (u32)(eax + 0x88u); M32(m_) = (u32)(ecx); }
  /* 10302f18 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10302f19 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10302f1a:;
  /* 10302f1a call 0x10304039 */ esp -= 4; M32(esp) = 0x10302f1fu; SAVEALL; F_10304039(c); ABI_CHECK(0x10304039u, 0x10302f1au); RETCHK(0x10302f1fu, 0x10302f1au); LOADALL;
  /* 10302f1f mov eax, dword ptr [eax + 0x88] */ { const u32 m_ = (u32)(eax + 0x88u); eax = (u32)(M32(m_)); }
  /* 10302f25 jmp 0x10302f30 */ goto L_10302f30;
L_10302f27:;
  /* 10302f27 mov ecx, dword ptr [eax + 4] */ { const u32 m_ = (u32)(eax + 0x4u); ecx = (u32)(M32(m_)); }
  /* 10302f2a cmp esi, ecx */ { u32 a_ = esi, b_ = ecx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10302f2c je 0x10302f3c */ if (ZF_) goto L_10302f3c;
  /* 10302f2e mov eax, ecx */ { eax = (u32)(ecx); }
L_10302f30:;
  /* 10302f30 cmp dword ptr [eax + 4], 0 */ { const u32 m_ = (u32)(eax + 0x4u); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10302f34 jne 0x10302f27 */ if (!ZF_) goto L_10302f27;
  /* 10302f36 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10302f37 jmp 0x10304344 */ SAVEALL; F_10304344(c); return;
L_10302f3c:;
  /* 10302f3c mov ecx, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); ecx = (u32)(M32(m_)); }
  /* 10302f3f mov dword ptr [eax + 4], ecx */ { const u32 m_ = (u32)(eax + 0x4u); M32(m_) = (u32)(ecx); }
  /* 10302f42 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10302f43 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10302f44(CPU *c) {
  NATIVE_HOOK(0x10302f44u) REGS; LOADALL;
L_10302f44:;
  /* 10302f44 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10302f45 mov ebp, esp */ { ebp = (u32)(esp); }
  /* 10302f47 sub esp, 0x18 */ { u32 a_ = esp, b_ = 0x18u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10302f4a mov eax, dword ptr [0x1030b040] */ { const u32 m_ = (u32)(0x1030b040u); eax = (u32)(M32(m_)); }
  /* 10302f4f and dword ptr [ebp - 0x18], 0 */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 10302f53 mov ecx, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); ecx = (u32)(M32(m_)); }
  /* 10302f56 mov dword ptr [ebp - 0x10], eax */ { const u32 m_ = (u32)(ebp + 0xfffffff0u); M32(m_) = (u32)(eax); }
  /* 10302f59 mov eax, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); eax = (u32)(M32(m_)); }
  /* 10302f5c mov dword ptr [ebp - 0xc], eax */ { const u32 m_ = (u32)(ebp + 0xfffffff4u); M32(m_) = (u32)(eax); }
  /* 10302f5f mov eax, dword ptr [ebp + 0x14] */ { const u32 m_ = (u32)(ebp + 0x14u); eax = (u32)(M32(m_)); }
  /* 10302f62 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10302f63 mov dword ptr [ebp - 0x14], 0x10302c81 */ { const u32 m_ = (u32)(ebp + 0xffffffecu); M32(m_) = (u32)(0x10302c81u); }
  /* 10302f6a mov dword ptr [ebp - 8], ecx */ { const u32 m_ = (u32)(ebp + 0xfffffff8u); M32(m_) = (u32)(ecx); }
  /* 10302f6d mov dword ptr [ebp - 4], eax */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(eax); }
  /* 10302f70 mov eax, dword ptr fs:[0] */ { const u32 m_ = (u32)(0x0u + c->fs_base); eax = (u32)(M32(m_)); }
  /* 10302f76 mov dword ptr [ebp - 0x18], eax */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); M32(m_) = (u32)(eax); }
  /* 10302f79 lea eax, [ebp - 0x18] */ eax = (u32)((u32)(ebp + 0xffffffe8u));
  /* 10302f7c mov dword ptr fs:[0], eax */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(eax); }
  /* 10302f82 push dword ptr [ebp + 0x18] */ { const u32 m_ = (u32)(ebp + 0x18u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10302f85 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10302f86 push dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10302f89 call 0x10304380 */ esp -= 4; M32(esp) = 0x10302f8eu; SAVEALL; F_10304380(c); ABI_CHECK(0x10304380u, 0x10302f89u); RETCHK(0x10302f8eu, 0x10302f89u); LOADALL;
  /* 10302f8e mov ecx, eax */ { ecx = (u32)(eax); }
  /* 10302f90 mov eax, dword ptr [ebp - 0x18] */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); eax = (u32)(M32(m_)); }
  /* 10302f93 mov dword ptr fs:[0], eax */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(eax); }
  /* 10302f99 mov eax, ecx */ { eax = (u32)(ecx); }
  /* 10302f9b leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10302f9c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10302fa0(CPU *c) {
  NATIVE_HOOK(0x10302fa0u) REGS; LOADALL;
L_10302fa0:;
  /* 10302fa0 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10302fa1 mov ebp, esp */ { ebp = (u32)(esp); }
  /* 10302fa3 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10302fa4 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10302fa5 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10302fa6 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10302fa7 push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 10302fa9 push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 10302fab push 0x10302fb8 */ { u32 v_ = 0x10302fb8u; esp -= 4; M32(esp) = v_; }
  /* 10302fb0 push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10302fb3 call 0x1030876e */ esp -= 4; M32(esp) = 0x10302fb8u; SAVEALL; F_1030876e(c); ABI_CHECK(0x1030876eu, 0x10302fb3u); RETCHK(0x10302fb8u, 0x10302fb3u); LOADALL;
  /* 10302fb8 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 10302fb9 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10302fba pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10302fbb pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10302fbc mov esp, ebp */ { esp = (u32)(ebp); }
  /* 10302fbe pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 10302fbf ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10302fb8(CPU *c) {
  NATIVE_HOOK(0x10302fb8u) REGS; LOADALL;
L_10302fb8:;
  /* 10302fb8 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 10302fb9 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10302fba pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10302fbb pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10302fbc mov esp, ebp */ { esp = (u32)(ebp); }
  /* 10302fbe pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 10302fbf ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10302fc0(CPU *c) {
  NATIVE_HOOK(0x10302fc0u) REGS; LOADALL;
L_10302fc0:;
  /* 10302fc0 mov ecx, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); ecx = (u32)(M32(m_)); }
  /* 10302fc4 test dword ptr [ecx + 4], 6 */ { const u32 m_ = (u32)(ecx + 0x4u); u32 a_ = M32(m_), b_ = 0x6u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10302fcb mov eax, 1 */ { eax = (u32)(0x1u); }
  /* 10302fd0 je 0x10302fe1 */ if (ZF_) goto L_10302fe1;
  /* 10302fd2 mov eax, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10302fd6 mov edx, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); edx = (u32)(M32(m_)); }
  /* 10302fda mov dword ptr [edx], eax */ { const u32 m_ = (u32)(edx); M32(m_) = (u32)(eax); }
  /* 10302fdc mov eax, 3 */ { eax = (u32)(0x3u); }
L_10302fe1:;
  /* 10302fe1 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10302fe2(CPU *c) {
  NATIVE_HOOK(0x10302fe2u) REGS; LOADALL;
L_10302fe2:;
  /* 10302fe2 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10302fe3 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10302fe4 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10302fe5 mov eax, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); eax = (u32)(M32(m_)); }
  /* 10302fe9 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10302fea push -2 */ { u32 v_ = 0xfffffffeu; esp -= 4; M32(esp) = v_; }
  /* 10302fec push 0x10302fc0 */ { u32 v_ = 0x10302fc0u; esp -= 4; M32(esp) = v_; }
  /* 10302ff1 push dword ptr fs:[0] */ { const u32 m_ = (u32)(0x0u + c->fs_base); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10302ff8 mov dword ptr fs:[0], esp */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(esp); }
L_10302fff:;
  /* 10302fff mov eax, dword ptr [esp + 0x20] */ { const u32 m_ = (u32)(esp + 0x20u); eax = (u32)(M32(m_)); }
  /* 10303003 mov ebx, dword ptr [eax + 8] */ { const u32 m_ = (u32)(eax + 0x8u); ebx = (u32)(M32(m_)); }
  /* 10303006 mov esi, dword ptr [eax + 0xc] */ { const u32 m_ = (u32)(eax + 0xcu); esi = (u32)(M32(m_)); }
  /* 10303009 cmp esi, -1 */ { u32 a_ = esi, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1030300c je 0x1030303c */ if (ZF_) goto L_1030303c;
  /* 1030300e cmp esi, dword ptr [esp + 0x24] */ { const u32 m_ = (u32)(esp + 0x24u); u32 a_ = esi, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10303012 je 0x1030303c */ if (ZF_) goto L_1030303c;
  /* 10303014 lea esi, [esi + esi*2] */ esi = (u32)((u32)(esi + esi * 2u));
  /* 10303017 mov ecx, dword ptr [ebx + esi*4] */ { const u32 m_ = (u32)(ebx + esi * 4u); ecx = (u32)(M32(m_)); }
  /* 1030301a mov dword ptr [esp + 8], ecx */ { const u32 m_ = (u32)(esp + 0x8u); M32(m_) = (u32)(ecx); }
  /* 1030301e mov dword ptr [eax + 0xc], ecx */ { const u32 m_ = (u32)(eax + 0xcu); M32(m_) = (u32)(ecx); }
  /* 10303021 cmp dword ptr [ebx + esi*4 + 4], 0 */ { const u32 m_ = (u32)(ebx + esi * 4u + 0x4u); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10303026 jne 0x1030303a */ if (!ZF_) goto L_1030303a;
  /* 10303028 push 0x101 */ { u32 v_ = 0x101u; esp -= 4; M32(esp) = v_; }
  /* 1030302d mov eax, dword ptr [ebx + esi*4 + 8] */ { const u32 m_ = (u32)(ebx + esi * 4u + 0x8u); eax = (u32)(M32(m_)); }
  /* 10303031 call 0x10303076 */ esp -= 4; M32(esp) = 0x10303036u; SAVEALL; F_10303076(c); ABI_CHECK(0x10303076u, 0x10303031u); RETCHK(0x10303036u, 0x10303031u); LOADALL;
  /* 10303036 call dword ptr [ebx + esi*4 + 8] */ { const u32 m_ = (u32)(ebx + esi * 4u + 0x8u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1030303au; SAVEALL; call_ind(c, t_); RETCHK(0x1030303au, 0x10303036u); LOADALL; }
L_1030303a:;
  /* 1030303a jmp 0x10302fff */ goto L_10302fff;
L_1030303c:;
  /* 1030303c pop dword ptr fs:[0] */ { u32 v_ = M32(esp); esp += 4; const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = v_; }
  /* 10303043 add esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10303046 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10303047 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10303048 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10303049 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1030304a(CPU *c) {
  NATIVE_HOOK(0x1030304au) REGS; LOADALL;
L_1030304a:;
  /* 1030304a xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1030304c mov ecx, dword ptr fs:[0] */ { const u32 m_ = (u32)(0x0u + c->fs_base); ecx = (u32)(M32(m_)); }
  /* 10303053 cmp dword ptr [ecx + 4], 0x10302fc0 */ { const u32 m_ = (u32)(ecx + 0x4u); u32 a_ = M32(m_), b_ = 0x10302fc0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1030305a jne 0x1030306c */ if (!ZF_) goto L_1030306c;
  /* 1030305c mov edx, dword ptr [ecx + 0xc] */ { const u32 m_ = (u32)(ecx + 0xcu); edx = (u32)(M32(m_)); }
  /* 1030305f mov edx, dword ptr [edx + 0xc] */ { const u32 m_ = (u32)(edx + 0xcu); edx = (u32)(M32(m_)); }
  /* 10303062 cmp dword ptr [ecx + 8], edx */ { const u32 m_ = (u32)(ecx + 0x8u); u32 a_ = M32(m_), b_ = edx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10303065 jne 0x1030306c */ if (!ZF_) goto L_1030306c;
  /* 10303067 mov eax, 1 */ { eax = (u32)(0x1u); }
L_1030306c:;
  /* 1030306c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1030306d(CPU *c) {
  NATIVE_HOOK(0x1030306du) REGS; LOADALL;
L_1030306d:;
  /* 1030306d push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1030306e push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 1030306f mov ebx, 0x1030b050 */ { ebx = (u32)(0x1030b050u); }
  /* 10303074 jmp 0x10303080 */ goto L_10303080;
L_10303080:;
  /* 10303080 mov dword ptr [ebx + 8], ecx */ { const u32 m_ = (u32)(ebx + 0x8u); M32(m_) = (u32)(ecx); }
  /* 10303083 mov dword ptr [ebx + 4], eax */ { const u32 m_ = (u32)(ebx + 0x4u); M32(m_) = (u32)(eax); }
  /* 10303086 mov dword ptr [ebx + 0xc], ebp */ { const u32 m_ = (u32)(ebx + 0xcu); M32(m_) = (u32)(ebp); }
  /* 10303089 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1030308a pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 1030308b ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10303076(CPU *c) {
  NATIVE_HOOK(0x10303076u) REGS; LOADALL;
L_10303076:;
  /* 10303076 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10303077 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10303078 mov ebx, 0x1030b050 */ { ebx = (u32)(0x1030b050u); }
  /* 1030307d mov ecx, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); ecx = (u32)(M32(m_)); }
  /* 10303080 mov dword ptr [ebx + 8], ecx */ { const u32 m_ = (u32)(ebx + 0x8u); M32(m_) = (u32)(ecx); }
  /* 10303083 mov dword ptr [ebx + 4], eax */ { const u32 m_ = (u32)(ebx + 0x4u); M32(m_) = (u32)(eax); }
  /* 10303086 mov dword ptr [ebx + 0xc], ebp */ { const u32 m_ = (u32)(ebx + 0xcu); M32(m_) = (u32)(ebp); }
  /* 10303089 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1030308a pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 1030308b ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_1030308e(CPU *c) {
  NATIVE_HOOK(0x1030308eu) REGS; LOADALL;
L_1030308e:;
  /* 1030308e push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 1030308f mov ebp, esp */ { ebp = (u32)(esp); }
  /* 10303091 mov eax, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); eax = (u32)(M32(m_)); }
  /* 10303094 cmp eax, 1 */ { u32 a_ = eax, b_ = 0x1u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10303097 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10303098 jne 0x1030317e */ if (!ZF_) goto L_1030317e;
  /* 1030309e mov eax, 0x94 */ { eax = (u32)(0x94u); }
  /* 103030a3 call 0x10304df0 */ esp -= 4; M32(esp) = 0x103030a8u; SAVEALL; F_10304df0(c); ABI_CHECK(0x10304df0u, 0x103030a3u); RETCHK(0x103030a8u, 0x103030a3u); LOADALL;
  /* 103030a8 mov esi, esp */ { esi = (u32)(esp); }
  /* 103030aa push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 103030ab mov dword ptr [esi], 0x94 */ { const u32 m_ = (u32)(esi); M32(m_) = (u32)(0x94u); }
  /* 103030b1 call dword ptr [0x10309014] */ { const u32 m_ = (u32)(0x10309014u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x103030b7u; SAVEALL; call_ind(c, t_); RETCHK(0x103030b7u, 0x103030b1u); LOADALL; }
  /* 103030b7 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 103030b9 je 0x103031f3 */ if (ZF_) goto L_103031f3;
  /* 103030bf mov ecx, dword ptr [esi + 0x10] */ { const u32 m_ = (u32)(esi + 0x10u); ecx = (u32)(M32(m_)); }
  /* 103030c2 mov dword ptr [0x1030b950], ecx */ { const u32 m_ = (u32)(0x1030b950u); M32(m_) = (u32)(ecx); }
  /* 103030c8 mov eax, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); eax = (u32)(M32(m_)); }
  /* 103030cb mov dword ptr [0x1030b95c], eax */ { const u32 m_ = (u32)(0x1030b95cu); M32(m_) = (u32)(eax); }
  /* 103030d0 mov edx, dword ptr [esi + 8] */ { const u32 m_ = (u32)(esi + 0x8u); edx = (u32)(M32(m_)); }
  /* 103030d3 mov dword ptr [0x1030b960], edx */ { const u32 m_ = (u32)(0x1030b960u); M32(m_) = (u32)(edx); }
  /* 103030d9 mov esi, dword ptr [esi + 0xc] */ { const u32 m_ = (u32)(esi + 0xcu); esi = (u32)(M32(m_)); }
  /* 103030dc and esi, 0x7fff */ { u32 a_ = esi, b_ = 0x7fffu; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esi = (u32)(r_); }
  /* 103030e2 cmp ecx, 2 */ { u32 a_ = ecx, b_ = 0x2u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103030e5 mov dword ptr [0x1030b954], esi */ { const u32 m_ = (u32)(0x1030b954u); M32(m_) = (u32)(esi); }
  /* 103030eb je 0x103030f9 */ if (ZF_) goto L_103030f9;
  /* 103030ed or esi, 0x8000 */ { u32 a_ = esi, b_ = 0x8000u; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esi = (u32)(r_); }
  /* 103030f3 mov dword ptr [0x1030b954], esi */ { const u32 m_ = (u32)(0x1030b954u); M32(m_) = (u32)(esi); }
L_103030f9:;
  /* 103030f9 shl eax, 8 */ { u32 n_ = (8u) & 31u; if (n_) { u32 a_ = eax; u32 r_ = (n_ < 32u ? (a_ << n_) : 0u) & 0xffffffffu; u32 cf_ = n_ <= 32u ? (a_ >> (32u - n_)) & 1u : 0u; u32 of_ = ((r_ >> 31) & 1u) ^ cf_; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); eax = (u32)(r_); } }
  /* 103030fc add eax, edx */ { u32 a_ = eax, b_ = edx; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 103030fe push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 10303100 mov dword ptr [0x1030b958], eax */ { const u32 m_ = (u32)(0x1030b958u); M32(m_) = (u32)(eax); }
  /* 10303105 call 0x10304d11 */ esp -= 4; M32(esp) = 0x1030310au; SAVEALL; F_10304d11(c); ABI_CHECK(0x10304d11u, 0x10303105u); RETCHK(0x1030310au, 0x10303105u); LOADALL;
  /* 1030310a test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1030310c pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1030310d je 0x103031f3 */ if (ZF_) goto L_103031f3;
  /* 10303113 call 0x10304220 */ esp -= 4; M32(esp) = 0x10303118u; SAVEALL; F_10304220(c); ABI_CHECK(0x10304220u, 0x10303113u); RETCHK(0x10303118u, 0x10303113u); LOADALL;
  /* 10303118 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1030311a jne 0x10303126 */ if (!ZF_) goto L_10303126;
L_1030311c:;
  /* 1030311c call 0x10304d62 */ esp -= 4; M32(esp) = 0x10303121u; SAVEALL; F_10304d62(c); ABI_CHECK(0x10304d62u, 0x1030311cu); RETCHK(0x10303121u, 0x1030311cu); LOADALL;
  /* 10303121 jmp 0x103031f3 */ goto L_103031f3;
L_10303126:;
  /* 10303126 call 0x10304c6f */ esp -= 4; M32(esp) = 0x1030312bu; SAVEALL; F_10304c6f(c); ABI_CHECK(0x10304c6fu, 0x10303126u); RETCHK(0x1030312bu, 0x10303126u); LOADALL;
  /* 1030312b call dword ptr [0x10309010] */ { const u32 m_ = (u32)(0x10309010u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10303131u; SAVEALL; call_ind(c, t_); RETCHK(0x10303131u, 0x1030312bu); LOADALL; }
  /* 10303131 mov dword ptr [0x1030c174], eax */ { const u32 m_ = (u32)(0x1030c174u); M32(m_) = (u32)(eax); }
  /* 10303136 call 0x10304b4d */ esp -= 4; M32(esp) = 0x1030313bu; SAVEALL; F_10304b4d(c); ABI_CHECK(0x10304b4du, 0x10303136u); RETCHK(0x1030313bu, 0x10303136u); LOADALL;
  /* 1030313b mov dword ptr [0x1030b928], eax */ { const u32 m_ = (u32)(0x1030b928u); M32(m_) = (u32)(eax); }
  /* 10303140 call 0x1030462e */ esp -= 4; M32(esp) = 0x10303145u; SAVEALL; F_1030462e(c); ABI_CHECK(0x1030462eu, 0x10303140u); RETCHK(0x10303145u, 0x10303140u); LOADALL;
  /* 10303145 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10303147 jl 0x10303177 */ if (LT_) goto L_10303177;
  /* 10303149 call 0x10304aab */ esp -= 4; M32(esp) = 0x1030314eu; SAVEALL; F_10304aab(c); ABI_CHECK(0x10304aabu, 0x10303149u); RETCHK(0x1030314eu, 0x10303149u); LOADALL;
  /* 1030314e test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10303150 jl 0x10303172 */ if (LT_) goto L_10303172;
  /* 10303152 call 0x10304878 */ esp -= 4; M32(esp) = 0x10303157u; SAVEALL; F_10304878(c); ABI_CHECK(0x10304878u, 0x10303152u); RETCHK(0x10303157u, 0x10303152u); LOADALL;
  /* 10303157 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10303159 jl 0x10303172 */ if (LT_) goto L_10303172;
  /* 1030315b push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 1030315d call 0x10304426 */ esp -= 4; M32(esp) = 0x10303162u; SAVEALL; F_10304426(c); ABI_CHECK(0x10304426u, 0x1030315du); RETCHK(0x10303162u, 0x1030315du); LOADALL;
  /* 10303162 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10303164 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10303165 jne 0x10303172 */ if (!ZF_) goto L_10303172;
  /* 10303167 inc dword ptr [0x1030b924] */ { const u32 m_ = (u32)(0x1030b924u); u32 a_ = M32(m_); u32 r_ = (a_ + 1u) & 0xffffffffu; M32(m_) = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1030316d jmp 0x10303204 */ goto L_10303204;
L_10303172:;
  /* 10303172 call 0x1030482c */ esp -= 4; M32(esp) = 0x10303177u; SAVEALL; F_1030482c(c); ABI_CHECK(0x1030482cu, 0x10303172u); RETCHK(0x10303177u, 0x10303172u); LOADALL;
L_10303177:;
  /* 10303177 call 0x10304009 */ esp -= 4; M32(esp) = 0x1030317cu; SAVEALL; F_10304009(c); ABI_CHECK(0x10304009u, 0x10303177u); RETCHK(0x1030317cu, 0x10303177u); LOADALL;
  /* 1030317c jmp 0x1030311c */ goto L_1030311c;
L_1030317e:;
  /* 1030317e test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10303180 jne 0x103031ae */ if (!ZF_) goto L_103031ae;
  /* 10303182 cmp dword ptr [0x1030b924], eax */ { const u32 m_ = (u32)(0x1030b924u); u32 a_ = M32(m_), b_ = eax; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10303188 jle 0x103031f3 */ if ((ZF_|LT_)) goto L_103031f3;
  /* 1030318a dec dword ptr [0x1030b924] */ { const u32 m_ = (u32)(0x1030b924u); u32 a_ = M32(m_); u32 r_ = (a_ - 1u) & 0xffffffffu; M32(m_) = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 10303190 cmp dword ptr [0x1030b98c], eax */ { const u32 m_ = (u32)(0x1030b98cu); u32 a_ = M32(m_), b_ = eax; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10303196 jne 0x1030319d */ if (!ZF_) goto L_1030319d;
  /* 10303198 call 0x10304564 */ esp -= 4; M32(esp) = 0x1030319du; SAVEALL; F_10304564(c); ABI_CHECK(0x10304564u, 0x10303198u); RETCHK(0x1030319du, 0x10303198u); LOADALL;
L_1030319d:;
  /* 1030319d call 0x1030482c */ esp -= 4; M32(esp) = 0x103031a2u; SAVEALL; F_1030482c(c); ABI_CHECK(0x1030482cu, 0x1030319du); RETCHK(0x103031a2u, 0x1030319du); LOADALL;
  /* 103031a2 call 0x10304009 */ esp -= 4; M32(esp) = 0x103031a7u; SAVEALL; F_10304009(c); ABI_CHECK(0x10304009u, 0x103031a2u); RETCHK(0x103031a7u, 0x103031a2u); LOADALL;
  /* 103031a7 call 0x10304d62 */ esp -= 4; M32(esp) = 0x103031acu; SAVEALL; F_10304d62(c); ABI_CHECK(0x10304d62u, 0x103031a7u); RETCHK(0x103031acu, 0x103031a7u); LOADALL;
  /* 103031ac jmp 0x10303204 */ goto L_10303204;
L_103031ae:;
  /* 103031ae cmp eax, 2 */ { u32 a_ = eax, b_ = 0x2u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103031b1 jne 0x103031f7 */ if (!ZF_) goto L_103031f7;
  /* 103031b3 push 0x8c */ { u32 v_ = 0x8cu; esp -= 4; M32(esp) = v_; }
  /* 103031b8 push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 103031ba call 0x10304573 */ esp -= 4; M32(esp) = 0x103031bfu; SAVEALL; F_10304573(c); ABI_CHECK(0x10304573u, 0x103031bau); RETCHK(0x103031bfu, 0x103031bau); LOADALL;
  /* 103031bf mov esi, eax */ { esi = (u32)(eax); }
  /* 103031c1 test esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 103031c3 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 103031c4 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 103031c5 je 0x103031f3 */ if (ZF_) goto L_103031f3;
  /* 103031c7 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 103031c8 push dword ptr [0x1030b068] */ { const u32 m_ = (u32)(0x1030b068u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 103031ce call dword ptr [0x1030b944] */ { const u32 m_ = (u32)(0x1030b944u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x103031d4u; SAVEALL; call_ind(c, t_); RETCHK(0x103031d4u, 0x103031ceu); LOADALL; }
  /* 103031d4 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 103031d6 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 103031d7 je 0x103031ed */ if (ZF_) goto L_103031ed;
  /* 103031d9 call 0x10304026 */ esp -= 4; M32(esp) = 0x103031deu; SAVEALL; F_10304026(c); ABI_CHECK(0x10304026u, 0x103031d9u); RETCHK(0x103031deu, 0x103031d9u); LOADALL;
  /* 103031de pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 103031df call dword ptr [0x1030900c] */ { const u32 m_ = (u32)(0x1030900cu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x103031e5u; SAVEALL; call_ind(c, t_); RETCHK(0x103031e5u, 0x103031dfu); LOADALL; }
  /* 103031e5 or dword ptr [esi + 4], 0xffffffff */ { const u32 m_ = (u32)(esi + 0x4u); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 103031e9 mov dword ptr [esi], eax */ { const u32 m_ = (u32)(esi); M32(m_) = (u32)(eax); }
  /* 103031eb jmp 0x10303204 */ goto L_10303204;
L_103031ed:;
  /* 103031ed call 0x10303326 */ esp -= 4; M32(esp) = 0x103031f2u; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x103031edu); RETCHK(0x103031f2u, 0x103031edu); LOADALL;
  /* 103031f2 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_103031f3:;
  /* 103031f3 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 103031f5 jmp 0x10303207 */ goto L_10303207;
L_103031f7:;
  /* 103031f7 cmp eax, 3 */ { u32 a_ = eax, b_ = 0x3u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103031fa jne 0x10303204 */ if (!ZF_) goto L_10303204;
  /* 103031fc push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 103031fe call 0x103041f1 */ esp -= 4; M32(esp) = 0x10303203u; SAVEALL; F_103041f1(c); ABI_CHECK(0x103041f1u, 0x103031feu); RETCHK(0x10303203u, 0x103031feu); LOADALL;
  /* 10303203 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_10303204:;
  /* 10303204 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10303206 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
L_10303207:;
  /* 10303207 lea esp, [ebp - 4] */ esp = (u32)((u32)(ebp + 0xfffffffcu));
  /* 1030320a pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030320b pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 1030320c ret 0xc */ c->popped = M32(esp); esp += 16u; SAVEALL; return;
}

void F_1030320f(CPU *c) {
  NATIVE_HOOK(0x1030320fu) REGS; LOADALL;
L_1030320f:;
  /* 1030320f push 0xc */ { u32 v_ = 0xcu; esp -= 4; M32(esp) = v_; }
  /* 10303211 push 0x10309168 */ { u32 v_ = 0x10309168u; esp -= 4; M32(esp) = v_; }
  /* 10303216 call 0x10303548 */ esp -= 4; M32(esp) = 0x1030321bu; SAVEALL; F_10303548(c); ABI_CHECK(0x10303548u, 0x10303216u); RETCHK(0x1030321bu, 0x10303216u); LOADALL;
  /* 1030321b xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1030321d inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1030321e mov dword ptr [ebp - 0x1c], eax */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); M32(m_) = (u32)(eax); }
  /* 10303221 mov esi, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); esi = (u32)(M32(m_)); }
  /* 10303224 xor edi, edi */ { u32 a_ = edi, b_ = edi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edi = (u32)(r_); }
  /* 10303226 cmp esi, edi */ { u32 a_ = esi, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10303228 jne 0x10303236 */ if (!ZF_) goto L_10303236;
  /* 1030322a cmp dword ptr [0x1030b924], edi */ { const u32 m_ = (u32)(0x1030b924u); u32 a_ = M32(m_), b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10303230 je 0x103032e9 */ if (ZF_) goto L_103032e9;
L_10303236:;
  /* 10303236 mov dword ptr [ebp - 4], edi */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(edi); }
  /* 10303239 cmp esi, eax */ { u32 a_ = esi, b_ = eax; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1030323b je 0x10303242 */ if (ZF_) goto L_10303242;
  /* 1030323d cmp esi, 2 */ { u32 a_ = esi, b_ = 0x2u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10303240 jne 0x10303273 */ if (!ZF_) goto L_10303273;
L_10303242:;
  /* 10303242 mov eax, dword ptr [0x1030c178] */ { const u32 m_ = (u32)(0x1030c178u); eax = (u32)(M32(m_)); }
  /* 10303247 cmp eax, edi */ { u32 a_ = eax, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10303249 je 0x10303257 */ if (ZF_) goto L_10303257;
  /* 1030324b push dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1030324e push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1030324f push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10303252 call eax */ { u32 t_ = eax; esp -= 4; M32(esp) = 0x10303254u; SAVEALL; call_ind(c, t_); RETCHK(0x10303254u, 0x10303252u); LOADALL; }
  /* 10303254 mov dword ptr [ebp - 0x1c], eax */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); M32(m_) = (u32)(eax); }
L_10303257:;
  /* 10303257 cmp dword ptr [ebp - 0x1c], edi */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); u32 a_ = M32(m_), b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1030325a je 0x103032e5 */ if (ZF_) goto L_103032e5;
  /* 10303260 push dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10303263 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10303264 push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10303267 call 0x1030308e */ esp -= 4; M32(esp) = 0x1030326cu; SAVEALL; F_1030308e(c); ABI_CHECK(0x1030308eu, 0x10303267u); RETCHK(0x1030326cu, 0x10303267u); LOADALL;
  /* 1030326c mov dword ptr [ebp - 0x1c], eax */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); M32(m_) = (u32)(eax); }
  /* 1030326f cmp eax, edi */ { u32 a_ = eax, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10303271 je 0x103032e5 */ if (ZF_) goto L_103032e5;
L_10303273:;
  /* 10303273 mov ebx, dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); ebx = (u32)(M32(m_)); }
  /* 10303276 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10303277 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10303278 push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1030327b call 0x10301000 */ esp -= 4; M32(esp) = 0x10303280u; SAVEALL; F_10301000(c); ABI_CHECK(0x10301000u, 0x1030327bu); RETCHK(0x10303280u, 0x1030327bu); LOADALL;
  /* 10303280 mov dword ptr [ebp - 0x1c], eax */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); M32(m_) = (u32)(eax); }
  /* 10303283 cmp esi, 1 */ { u32 a_ = esi, b_ = 0x1u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10303286 jne 0x10303296 */ if (!ZF_) goto L_10303296;
  /* 10303288 cmp eax, edi */ { u32 a_ = eax, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1030328a jne 0x10303296 */ if (!ZF_) goto L_10303296;
  /* 1030328c push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1030328d push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1030328e push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10303291 call 0x1030308e */ esp -= 4; M32(esp) = 0x10303296u; SAVEALL; F_1030308e(c); ABI_CHECK(0x1030308eu, 0x10303291u); RETCHK(0x10303296u, 0x10303291u); LOADALL;
L_10303296:;
  /* 10303296 cmp esi, edi */ { u32 a_ = esi, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10303298 je 0x1030329f */ if (ZF_) goto L_1030329f;
  /* 1030329a cmp esi, 3 */ { u32 a_ = esi, b_ = 0x3u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1030329d jne 0x103032c8 */ if (!ZF_) goto L_103032c8;
L_1030329f:;
  /* 1030329f push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 103032a0 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 103032a1 push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 103032a4 call 0x1030308e */ esp -= 4; M32(esp) = 0x103032a9u; SAVEALL; F_1030308e(c); ABI_CHECK(0x1030308eu, 0x103032a4u); RETCHK(0x103032a9u, 0x103032a4u); LOADALL;
  /* 103032a9 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 103032ab jne 0x103032b0 */ if (!ZF_) goto L_103032b0;
  /* 103032ad mov dword ptr [ebp - 0x1c], edi */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); M32(m_) = (u32)(edi); }
L_103032b0:;
  /* 103032b0 cmp dword ptr [ebp - 0x1c], edi */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); u32 a_ = M32(m_), b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103032b3 je 0x103032c8 */ if (ZF_) goto L_103032c8;
  /* 103032b5 mov eax, dword ptr [0x1030c178] */ { const u32 m_ = (u32)(0x1030c178u); eax = (u32)(M32(m_)); }
  /* 103032ba cmp eax, edi */ { u32 a_ = eax, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103032bc je 0x103032c8 */ if (ZF_) goto L_103032c8;
  /* 103032be push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 103032bf push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 103032c0 push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 103032c3 call eax */ { u32 t_ = eax; esp -= 4; M32(esp) = 0x103032c5u; SAVEALL; call_ind(c, t_); RETCHK(0x103032c5u, 0x103032c3u); LOADALL; }
  /* 103032c5 mov dword ptr [ebp - 0x1c], eax */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); M32(m_) = (u32)(eax); }
L_103032c8:;
  /* 103032c8 or dword ptr [ebp - 4], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 103032cc mov eax, dword ptr [ebp - 0x1c] */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); eax = (u32)(M32(m_)); }
  /* 103032cf jmp 0x103032eb */ goto L_103032eb;
L_103032e5:;
  /* 103032e5 or dword ptr [ebp - 4], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
L_103032e9:;
  /* 103032e9 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
L_103032eb:;
  /* 103032eb call 0x10303583 */ esp -= 4; M32(esp) = 0x103032f0u; SAVEALL; F_10303583(c); ABI_CHECK(0x10303583u, 0x103032ebu); RETCHK(0x103032f0u, 0x103032ebu); LOADALL;
  /* 103032f0 ret 0xc */ c->popped = M32(esp); esp += 16u; SAVEALL; return;
}

void F_103032d1(CPU *c) {
  NATIVE_HOOK(0x103032d1u) REGS; LOADALL;
L_103032d1:;
  /* 103032d1 mov eax, dword ptr [ebp - 0x14] */ { const u32 m_ = (u32)(ebp + 0xffffffecu); eax = (u32)(M32(m_)); }
  /* 103032d4 mov ecx, dword ptr [eax] */ { const u32 m_ = (u32)(eax); ecx = (u32)(M32(m_)); }
  /* 103032d6 mov ecx, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); ecx = (u32)(M32(m_)); }
  /* 103032d8 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 103032d9 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 103032da call 0x10304f91 */ esp -= 4; M32(esp) = 0x103032dfu; SAVEALL; F_10304f91(c); ABI_CHECK(0x10304f91u, 0x103032dau); RETCHK(0x103032dfu, 0x103032dau); LOADALL;
  /* 103032df pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 103032e0 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 103032e1 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_103032e2(CPU *c) {
  NATIVE_HOOK(0x103032e2u) REGS; LOADALL;
L_103032e2:;
  /* 103032e2 mov esp, dword ptr [ebp - 0x18] */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); esp = (u32)(M32(m_)); }
  /* 103032e5 or dword ptr [ebp - 4], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 103032e9 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 103032eb call 0x10303583 */ esp -= 4; M32(esp) = 0x103032f0u; SAVEALL; F_10303583(c); ABI_CHECK(0x10303583u, 0x103032ebu); RETCHK(0x103032f0u, 0x103032ebu); LOADALL;
  /* 103032f0 ret 0xc */ c->popped = M32(esp); esp += 16u; SAVEALL; return;
}

void F_103032f3(CPU *c) {
  NATIVE_HOOK(0x103032f3u) REGS; LOADALL;
L_103032f3:;
  /* 103032f3 mov eax, dword ptr [0x1030b930] */ { const u32 m_ = (u32)(0x1030b930u); eax = (u32)(M32(m_)); }
  /* 103032f8 cmp eax, 1 */ { u32 a_ = eax, b_ = 0x1u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103032fb je 0x1030330a */ if (ZF_) goto L_1030330a;
  /* 103032fd test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 103032ff jne 0x1030330f */ if (!ZF_) goto L_1030330f;
  /* 10303301 cmp dword ptr [0x1030b934], 1 */ { const u32 m_ = (u32)(0x1030b934u); u32 a_ = M32(m_), b_ = 0x1u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10303308 jne 0x1030330f */ if (!ZF_) goto L_1030330f;
L_1030330a:;
  /* 1030330a call 0x10305123 */ esp -= 4; M32(esp) = 0x1030330fu; SAVEALL; F_10305123(c); ABI_CHECK(0x10305123u, 0x1030330au); RETCHK(0x1030330fu, 0x1030330au); LOADALL;
L_1030330f:;
  /* 1030330f push dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10303313 call 0x10304fac */ esp -= 4; M32(esp) = 0x10303318u; SAVEALL; F_10304fac(c); ABI_CHECK(0x10304facu, 0x10303313u); RETCHK(0x10303318u, 0x10303313u); LOADALL;
  /* 10303318 push 0xff */ { u32 v_ = 0xffu; esp -= 4; M32(esp) = v_; }
  /* 1030331d call dword ptr [0x1030b060] */ { const u32 m_ = (u32)(0x1030b060u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10303323u; SAVEALL; call_ind(c, t_); RETCHK(0x10303323u, 0x1030331du); LOADALL; }
  /* 10303323 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10303324 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10303325 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10303326(CPU *c) {
  NATIVE_HOOK(0x10303326u) REGS; LOADALL;
L_10303326:;
  /* 10303326 push 0xc */ { u32 v_ = 0xcu; esp -= 4; M32(esp) = v_; }
  /* 10303328 push 0x10309178 */ { u32 v_ = 0x10309178u; esp -= 4; M32(esp) = v_; }
  /* 1030332d call 0x10303548 */ esp -= 4; M32(esp) = 0x10303332u; SAVEALL; F_10303548(c); ABI_CHECK(0x10303548u, 0x1030332du); RETCHK(0x10303332u, 0x1030332du); LOADALL;
  /* 10303332 mov esi, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); esi = (u32)(M32(m_)); }
  /* 10303335 test esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10303337 je 0x10303391 */ if (ZF_) goto L_10303391;
  /* 10303339 cmp dword ptr [0x1030c040], 3 */ { const u32 m_ = (u32)(0x1030c040u); u32 a_ = M32(m_), b_ = 0x3u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10303340 jne 0x10303382 */ if (!ZF_) goto L_10303382;
  /* 10303342 push 4 */ { u32 v_ = 0x4u; esp -= 4; M32(esp) = v_; }
  /* 10303344 call 0x103052af */ esp -= 4; M32(esp) = 0x10303349u; SAVEALL; F_103052af(c); ABI_CHECK(0x103052afu, 0x10303344u); RETCHK(0x10303349u, 0x10303344u); LOADALL;
  /* 10303349 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1030334a and dword ptr [ebp - 4], 0 */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 1030334e push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1030334f call 0x10305328 */ esp -= 4; M32(esp) = 0x10303354u; SAVEALL; F_10305328(c); ABI_CHECK(0x10305328u, 0x1030334fu); RETCHK(0x10303354u, 0x1030334fu); LOADALL;
  /* 10303354 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10303355 mov dword ptr [ebp - 0x1c], eax */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); M32(m_) = (u32)(eax); }
  /* 10303358 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1030335a je 0x10303365 */ if (ZF_) goto L_10303365;
  /* 1030335c push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1030335d push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1030335e call 0x10305353 */ esp -= 4; M32(esp) = 0x10303363u; SAVEALL; F_10305353(c); ABI_CHECK(0x10305353u, 0x1030335eu); RETCHK(0x10303363u, 0x1030335eu); LOADALL;
  /* 10303363 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10303364 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_10303365:;
  /* 10303365 or dword ptr [ebp - 4], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 10303369 call 0x10303379 */ esp -= 4; M32(esp) = 0x1030336eu; SAVEALL; F_10303379(c); ABI_CHECK(0x10303379u, 0x10303369u); RETCHK(0x1030336eu, 0x10303369u); LOADALL;
  /* 1030336e cmp dword ptr [ebp - 0x1c], 0 */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10303372 jne 0x10303391 */ if (!ZF_) goto L_10303391;
  /* 10303374 push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10303377 jmp 0x10303383 */ goto L_10303383;
L_10303382:;
  /* 10303382 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
L_10303383:;
  /* 10303383 push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 10303385 push dword ptr [0x1030c03c] */ { const u32 m_ = (u32)(0x1030c03cu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1030338b call dword ptr [0x10309018] */ { const u32 m_ = (u32)(0x10309018u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10303391u; SAVEALL; call_ind(c, t_); RETCHK(0x10303391u, 0x1030338bu); LOADALL; }
L_10303391:;
  /* 10303391 call 0x10303583 */ esp -= 4; M32(esp) = 0x10303396u; SAVEALL; F_10303583(c); ABI_CHECK(0x10303583u, 0x10303391u); RETCHK(0x10303396u, 0x10303391u); LOADALL;
  /* 10303396 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10303379(CPU *c) {
  NATIVE_HOOK(0x10303379u) REGS; LOADALL;
L_10303379:;
  /* 10303379 push 4 */ { u32 v_ = 0x4u; esp -= 4; M32(esp) = v_; }
  /* 1030337b call 0x103051fa */ esp -= 4; M32(esp) = 0x10303380u; SAVEALL; F_103051fa(c); ABI_CHECK(0x103051fau, 0x1030337bu); RETCHK(0x10303380u, 0x1030337bu); LOADALL;
  /* 10303380 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10303381 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10303397(CPU *c) {
  NATIVE_HOOK(0x10303397u) REGS; LOADALL;
L_10303397:;
  /* 10303397 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10303398 mov ebp, esp */ { ebp = (u32)(esp); }
  /* 1030339a sub esp, 0x10 */ { u32 a_ = esp, b_ = 0x10u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1030339d mov eax, dword ptr [0x1030b040] */ { const u32 m_ = (u32)(0x1030b040u); eax = (u32)(M32(m_)); }
  /* 103033a2 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 103033a4 je 0x103033ad */ if (ZF_) goto L_103033ad;
  /* 103033a6 cmp eax, 0xbb40e64e */ { u32 a_ = eax, b_ = 0xbb40e64eu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103033ab jne 0x103033fb */ if (!ZF_) goto L_103033fb;
L_103033ad:;
  /* 103033ad push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 103033ae lea eax, [ebp - 8] */ eax = (u32)((u32)(ebp + 0xfffffff8u));
  /* 103033b1 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 103033b2 call dword ptr [0x10309028] */ { const u32 m_ = (u32)(0x10309028u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x103033b8u; SAVEALL; call_ind(c, t_); RETCHK(0x103033b8u, 0x103033b2u); LOADALL; }
  /* 103033b8 mov esi, dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); esi = (u32)(M32(m_)); }
  /* 103033bb xor esi, dword ptr [ebp - 8] */ { const u32 m_ = (u32)(ebp + 0xfffffff8u); u32 a_ = esi, b_ = M32(m_); u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esi = (u32)(r_); }
  /* 103033be call dword ptr [0x10309024] */ { const u32 m_ = (u32)(0x10309024u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x103033c4u; SAVEALL; call_ind(c, t_); RETCHK(0x103033c4u, 0x103033beu); LOADALL; }
  /* 103033c4 xor esi, eax */ { u32 a_ = esi, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esi = (u32)(r_); }
  /* 103033c6 call dword ptr [0x1030900c] */ { const u32 m_ = (u32)(0x1030900cu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x103033ccu; SAVEALL; call_ind(c, t_); RETCHK(0x103033ccu, 0x103033c6u); LOADALL; }
  /* 103033cc xor esi, eax */ { u32 a_ = esi, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esi = (u32)(r_); }
  /* 103033ce call dword ptr [0x10309020] */ { const u32 m_ = (u32)(0x10309020u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x103033d4u; SAVEALL; call_ind(c, t_); RETCHK(0x103033d4u, 0x103033ceu); LOADALL; }
  /* 103033d4 xor esi, eax */ { u32 a_ = esi, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esi = (u32)(r_); }
  /* 103033d6 lea eax, [ebp - 0x10] */ eax = (u32)((u32)(ebp + 0xfffffff0u));
  /* 103033d9 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 103033da call dword ptr [0x1030901c] */ { const u32 m_ = (u32)(0x1030901cu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x103033e0u; SAVEALL; call_ind(c, t_); RETCHK(0x103033e0u, 0x103033dau); LOADALL; }
  /* 103033e0 mov eax, dword ptr [ebp - 0xc] */ { const u32 m_ = (u32)(ebp + 0xfffffff4u); eax = (u32)(M32(m_)); }
  /* 103033e3 xor eax, dword ptr [ebp - 0x10] */ { const u32 m_ = (u32)(ebp + 0xfffffff0u); u32 a_ = eax, b_ = M32(m_); u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 103033e6 xor esi, eax */ { u32 a_ = esi, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esi = (u32)(r_); }
  /* 103033e8 mov dword ptr [0x1030b040], esi */ { const u32 m_ = (u32)(0x1030b040u); M32(m_) = (u32)(esi); }
  /* 103033ee jne 0x103033fa */ if (!ZF_) goto L_103033fa;
  /* 103033f0 mov dword ptr [0x1030b040], 0xbb40e64e */ { const u32 m_ = (u32)(0x1030b040u); M32(m_) = (u32)(0xbb40e64eu); }
L_103033fa:;
  /* 103033fa pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
L_103033fb:;
  /* 103033fb leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 103033fc ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_103033fd(CPU *c) {
  NATIVE_HOOK(0x103033fdu) REGS; LOADALL;
L_103033fd:;
  /* 103033fd push 0x118 */ { u32 v_ = 0x118u; esp -= 4; M32(esp) = v_; }
  /* 10303402 push 0x10309370 */ { u32 v_ = 0x10309370u; esp -= 4; M32(esp) = v_; }
  /* 10303407 call 0x10303548 */ esp -= 4; M32(esp) = 0x1030340cu; SAVEALL; F_10303548(c); ABI_CHECK(0x10303548u, 0x10303407u); RETCHK(0x1030340cu, 0x10303407u); LOADALL;
  /* 1030340c mov eax, dword ptr [0x1030b040] */ { const u32 m_ = (u32)(0x1030b040u); eax = (u32)(M32(m_)); }
  /* 10303411 mov dword ptr [ebp - 0x1c], eax */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); M32(m_) = (u32)(eax); }
  /* 10303414 mov eax, dword ptr [0x1030b938] */ { const u32 m_ = (u32)(0x1030b938u); eax = (u32)(M32(m_)); }
  /* 10303419 xor ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
  /* 1030341b cmp eax, ecx */ { u32 a_ = eax, b_ = ecx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1030341d je 0x1030343e */ if (ZF_) goto L_1030343e;
  /* 1030341f mov dword ptr [ebp - 4], ecx */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(ecx); }
  /* 10303422 push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10303425 push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10303428 call eax */ { u32 t_ = eax; esp -= 4; M32(esp) = 0x1030342au; SAVEALL; call_ind(c, t_); RETCHK(0x1030342au, 0x10303428u); LOADALL; }
  /* 1030342a pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1030342b pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1030342c or dword ptr [ebp - 4], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 10303430 jmp 0x1030353d */ goto L_1030353d;
L_1030343e:;
  /* 1030343e mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10303441 dec eax */ { u32 a_ = eax; u32 r_ = (a_ - 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 10303442 je 0x1030345a */ if (ZF_) goto L_1030345a;
  /* 10303444 mov edi, 0x1030934c */ { edi = (u32)(0x1030934cu); }
  /* 10303449 mov dword ptr [ebp - 0x128], 0x10309298 */ { const u32 m_ = (u32)(ebp + 0xfffffed8u); M32(m_) = (u32)(0x10309298u); }
  /* 10303453 mov esi, 0xd4 */ { esi = (u32)(0xd4u); }
  /* 10303458 jmp 0x1030346e */ goto L_1030346e;
L_1030345a:;
  /* 1030345a mov edi, 0x10309278 */ { edi = (u32)(0x10309278u); }
  /* 1030345f mov dword ptr [ebp - 0x128], 0x103091d8 */ { const u32 m_ = (u32)(ebp + 0xfffffed8u); M32(m_) = (u32)(0x103091d8u); }
  /* 10303469 mov esi, 0xb9 */ { esi = (u32)(0xb9u); }
L_1030346e:;
  /* 1030346e mov byte ptr [ebp - 0x20], cl */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); M8(m_) = (u8)((ecx & 0xffu)); }
  /* 10303471 push 0x104 */ { u32 v_ = 0x104u; esp -= 4; M32(esp) = v_; }
  /* 10303476 lea eax, [ebp - 0x124] */ eax = (u32)((u32)(ebp + 0xfffffedcu));
  /* 1030347c push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1030347d push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 1030347e call dword ptr [0x1030902c] */ { const u32 m_ = (u32)(0x1030902cu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10303484u; SAVEALL; call_ind(c, t_); RETCHK(0x10303484u, 0x1030347eu); LOADALL; }
  /* 10303484 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10303486 jne 0x1030349b */ if (!ZF_) goto L_1030349b;
  /* 10303488 push 0x103091c0 */ { u32 v_ = 0x103091c0u; esp -= 4; M32(esp) = v_; }
  /* 1030348d lea eax, [ebp - 0x124] */ eax = (u32)((u32)(ebp + 0xfffffedcu));
  /* 10303493 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10303494 call 0x10305f00 */ esp -= 4; M32(esp) = 0x10303499u; SAVEALL; F_10305f00(c); ABI_CHECK(0x10305f00u, 0x10303494u); RETCHK(0x10303499u, 0x10303494u); LOADALL;
  /* 10303499 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1030349a pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_1030349b:;
  /* 1030349b lea ebx, [ebp - 0x124] */ ebx = (u32)((u32)(ebp + 0xfffffedcu));
  /* 103034a1 mov eax, ebx */ { eax = (u32)(ebx); }
  /* 103034a3 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 103034a4 call 0x10306000 */ esp -= 4; M32(esp) = 0x103034a9u; SAVEALL; F_10306000(c); ABI_CHECK(0x10306000u, 0x103034a4u); RETCHK(0x103034a9u, 0x103034a4u); LOADALL;
  /* 103034a9 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 103034aa add eax, 0xb */ { u32 a_ = eax, b_ = 0xbu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 103034ad cmp eax, 0x3c */ { u32 a_ = eax, b_ = 0x3cu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103034b0 jbe 0x103034d7 */ if ((CF_|ZF_)) goto L_103034d7;
  /* 103034b2 mov eax, ebx */ { eax = (u32)(ebx); }
  /* 103034b4 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 103034b5 call 0x10306000 */ esp -= 4; M32(esp) = 0x103034bau; SAVEALL; F_10306000(c); ABI_CHECK(0x10306000u, 0x103034b5u); RETCHK(0x103034bau, 0x103034b5u); LOADALL;
  /* 103034ba mov ebx, eax */ { ebx = (u32)(eax); }
  /* 103034bc lea eax, [ebp - 0x124] */ eax = (u32)((u32)(ebp + 0xfffffedcu));
  /* 103034c2 sub eax, 0x31 */ { u32 a_ = eax, b_ = 0x31u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 103034c5 add ebx, eax */ { u32 a_ = ebx, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); ebx = (u32)(r_); }
  /* 103034c7 push 3 */ { u32 v_ = 0x3u; esp -= 4; M32(esp) = v_; }
  /* 103034c9 push 0x103091bc */ { u32 v_ = 0x103091bcu; esp -= 4; M32(esp) = v_; }
  /* 103034ce push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 103034cf call 0x10302a90 */ esp -= 4; M32(esp) = 0x103034d4u; SAVEALL; F_10302a90(c); ABI_CHECK(0x10302a90u, 0x103034cfu); RETCHK(0x103034d4u, 0x103034cfu); LOADALL;
  /* 103034d4 add esp, 0x10 */ { u32 a_ = esp, b_ = 0x10u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
L_103034d7:;
  /* 103034d7 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 103034d8 call 0x10306000 */ esp -= 4; M32(esp) = 0x103034ddu; SAVEALL; F_10306000(c); ABI_CHECK(0x10306000u, 0x103034d8u); RETCHK(0x103034ddu, 0x103034d8u); LOADALL;
  /* 103034dd pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 103034de lea eax, [eax + esi + 0xc] */ eax = (u32)((u32)(eax + esi + 0xcu));
  /* 103034e2 add eax, 3 */ { u32 a_ = eax, b_ = 0x3u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 103034e5 and eax, 0xfffffffc */ { u32 a_ = eax, b_ = 0xfffffffcu; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 103034e8 call 0x10304df0 */ esp -= 4; M32(esp) = 0x103034edu; SAVEALL; F_10304df0(c); ABI_CHECK(0x10304df0u, 0x103034e8u); RETCHK(0x103034edu, 0x103034e8u); LOADALL;
  /* 103034ed mov dword ptr [ebp - 0x18], esp */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); M32(m_) = (u32)(esp); }
  /* 103034f0 mov esi, esp */ { esi = (u32)(esp); }
  /* 103034f2 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 103034f3 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 103034f4 call 0x10305f00 */ esp -= 4; M32(esp) = 0x103034f9u; SAVEALL; F_10305f00(c); ABI_CHECK(0x10305f00u, 0x103034f4u); RETCHK(0x103034f9u, 0x103034f4u); LOADALL;
  /* 103034f9 mov edi, 0x103091b8 */ { edi = (u32)(0x103091b8u); }
  /* 103034fe push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 103034ff push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10303500 call 0x10305f10 */ esp -= 4; M32(esp) = 0x10303505u; SAVEALL; F_10305f10(c); ABI_CHECK(0x10305f10u, 0x10303500u); RETCHK(0x10303505u, 0x10303500u); LOADALL;
  /* 10303505 push 0x103091ac */ { u32 v_ = 0x103091acu; esp -= 4; M32(esp) = v_; }
  /* 1030350a push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1030350b call 0x10305f10 */ esp -= 4; M32(esp) = 0x10303510u; SAVEALL; F_10305f10(c); ABI_CHECK(0x10305f10u, 0x1030350bu); RETCHK(0x10303510u, 0x1030350bu); LOADALL;
  /* 10303510 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10303511 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10303512 call 0x10305f10 */ esp -= 4; M32(esp) = 0x10303517u; SAVEALL; F_10305f10(c); ABI_CHECK(0x10305f10u, 0x10303512u); RETCHK(0x10303517u, 0x10303512u); LOADALL;
  /* 10303517 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10303518 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10303519 call 0x10305f10 */ esp -= 4; M32(esp) = 0x1030351eu; SAVEALL; F_10305f10(c); ABI_CHECK(0x10305f10u, 0x10303519u); RETCHK(0x1030351eu, 0x10303519u); LOADALL;
  /* 1030351e push dword ptr [ebp - 0x128] */ { const u32 m_ = (u32)(ebp + 0xfffffed8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10303524 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10303525 call 0x10305f10 */ esp -= 4; M32(esp) = 0x1030352au; SAVEALL; F_10305f10(c); ABI_CHECK(0x10305f10u, 0x10303525u); RETCHK(0x1030352au, 0x10303525u); LOADALL;
  /* 1030352a push 0x12010 */ { u32 v_ = 0x12010u; esp -= 4; M32(esp) = v_; }
  /* 1030352f push 0x10309184 */ { u32 v_ = 0x10309184u; esp -= 4; M32(esp) = v_; }
  /* 10303534 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10303535 call 0x10305e03 */ esp -= 4; M32(esp) = 0x1030353au; SAVEALL; F_10305e03(c); ABI_CHECK(0x10305e03u, 0x10303535u); RETCHK(0x1030353au, 0x10303535u); LOADALL;
  /* 1030353a add esp, 0x3c */ { u32 a_ = esp, b_ = 0x3cu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
L_1030353d:;
  /* 1030353d push 3 */ { u32 v_ = 0x3u; esp -= 4; M32(esp) = v_; }
  /* 1030353f call 0x10304553 */ esp -= 4; M32(esp) = 0x10303544u; SAVEALL; F_10304553(c); ABI_CHECK(0x10304553u, 0x1030353fu); RETCHK(0x10303544u, 0x1030353fu); LOADALL;
  /* 10303544 int3 */ TRAP(0x10303544u, "int3");
}

void F_10303435(CPU *c) {
  NATIVE_HOOK(0x10303435u) REGS; LOADALL;
L_10303435:;
  /* 10303435 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10303437 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10303438 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10303439(CPU *c) {
  NATIVE_HOOK(0x10303439u) REGS; LOADALL;
  goto L_10303439;
L_1030342c:;
  /* 1030342c or dword ptr [ebp - 4], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 10303430 jmp 0x1030353d */ goto L_1030353d;
L_10303439:;
  /* 10303439 mov esp, dword ptr [ebp - 0x18] */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); esp = (u32)(M32(m_)); }
  /* 1030343c jmp 0x1030342c */ goto L_1030342c;
L_1030353d:;
  /* 1030353d push 3 */ { u32 v_ = 0x3u; esp -= 4; M32(esp) = v_; }
  /* 1030353f call 0x10304553 */ esp -= 4; M32(esp) = 0x10303544u; SAVEALL; F_10304553(c); ABI_CHECK(0x10304553u, 0x1030353fu); RETCHK(0x10303544u, 0x1030353fu); LOADALL;
  /* 10303544 int3 */ TRAP(0x10303544u, "int3");
}

void F_10303548(CPU *c) {
  NATIVE_HOOK(0x10303548u) REGS; LOADALL;
L_10303548:;
  /* 10303548 push 0x1030359c */ { u32 v_ = 0x1030359cu; esp -= 4; M32(esp) = v_; }
  /* 1030354d mov eax, dword ptr fs:[0] */ { const u32 m_ = (u32)(0x0u + c->fs_base); eax = (u32)(M32(m_)); }
  /* 10303553 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10303554 mov eax, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); eax = (u32)(M32(m_)); }
  /* 10303558 mov dword ptr [esp + 0x10], ebp */ { const u32 m_ = (u32)(esp + 0x10u); M32(m_) = (u32)(ebp); }
  /* 1030355c lea ebp, [esp + 0x10] */ ebp = (u32)((u32)(esp + 0x10u));
  /* 10303560 sub esp, eax */ { u32 a_ = esp, b_ = eax; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10303562 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10303563 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10303564 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10303565 mov eax, dword ptr [ebp - 8] */ { const u32 m_ = (u32)(ebp + 0xfffffff8u); eax = (u32)(M32(m_)); }
  /* 10303568 mov dword ptr [ebp - 0x18], esp */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); M32(m_) = (u32)(esp); }
  /* 1030356b push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1030356c mov eax, dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); eax = (u32)(M32(m_)); }
  /* 1030356f mov dword ptr [ebp - 4], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(0xffffffffu); }
  /* 10303576 mov dword ptr [ebp - 8], eax */ { const u32 m_ = (u32)(ebp + 0xfffffff8u); M32(m_) = (u32)(eax); }
  /* 10303579 lea eax, [ebp - 0x10] */ eax = (u32)((u32)(ebp + 0xfffffff0u));
  /* 1030357c mov dword ptr fs:[0], eax */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(eax); }
  /* 10303582 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10303583(CPU *c) {
  NATIVE_HOOK(0x10303583u) REGS; LOADALL;
L_10303583:;
  /* 10303583 mov ecx, dword ptr [ebp - 0x10] */ { const u32 m_ = (u32)(ebp + 0xfffffff0u); ecx = (u32)(M32(m_)); }
  /* 10303586 mov dword ptr fs:[0], ecx */ { const u32 m_ = (u32)(0x0u + c->fs_base); M32(m_) = (u32)(ecx); }
  /* 1030358d pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1030358e pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030358f pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10303590 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10303591 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10303592 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10303593 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1030359c(CPU *c) {
  NATIVE_HOOK(0x1030359cu) REGS; LOADALL;
L_1030359c:;
  /* 1030359c push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 1030359d mov ebp, esp */ { ebp = (u32)(esp); }
  /* 1030359f sub esp, 8 */ { u32 a_ = esp, b_ = 0x8u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 103035a2 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 103035a3 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 103035a4 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 103035a5 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 103035a6 cld */ c->df = 0;
  /* 103035a7 mov ebx, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); ebx = (u32)(M32(m_)); }
  /* 103035aa mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 103035ad test dword ptr [eax + 4], 6 */ { const u32 m_ = (u32)(eax + 0x4u); u32 a_ = M32(m_), b_ = 0x6u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 103035b4 jne 0x10303665 */ if (!ZF_) goto L_10303665;
  /* 103035ba mov dword ptr [ebp - 8], eax */ { const u32 m_ = (u32)(ebp + 0xfffffff8u); M32(m_) = (u32)(eax); }
  /* 103035bd mov eax, dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); eax = (u32)(M32(m_)); }
  /* 103035c0 mov dword ptr [ebp - 4], eax */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(eax); }
  /* 103035c3 lea eax, [ebp - 8] */ eax = (u32)((u32)(ebp + 0xfffffff8u));
  /* 103035c6 mov dword ptr [ebx - 4], eax */ { const u32 m_ = (u32)(ebx + 0xfffffffcu); M32(m_) = (u32)(eax); }
  /* 103035c9 mov esi, dword ptr [ebx + 0xc] */ { const u32 m_ = (u32)(ebx + 0xcu); esi = (u32)(M32(m_)); }
  /* 103035cc mov edi, dword ptr [ebx + 8] */ { const u32 m_ = (u32)(ebx + 0x8u); edi = (u32)(M32(m_)); }
  /* 103035cf push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 103035d0 call 0x1030608b */ esp -= 4; M32(esp) = 0x103035d5u; SAVEALL; F_1030608b(c); ABI_CHECK(0x1030608bu, 0x103035d0u); RETCHK(0x103035d5u, 0x103035d0u); LOADALL;
  /* 103035d5 add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 103035d8 or eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 103035da je 0x10303657 */ if (ZF_) goto L_10303657;
L_103035dc:;
  /* 103035dc cmp esi, -1 */ { u32 a_ = esi, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103035df je 0x1030365e */ if (ZF_) goto L_1030365e;
  /* 103035e1 lea ecx, [esi + esi*2] */ ecx = (u32)((u32)(esi + esi * 2u));
  /* 103035e4 mov eax, dword ptr [edi + ecx*4 + 4] */ { const u32 m_ = (u32)(edi + ecx * 4u + 0x4u); eax = (u32)(M32(m_)); }
  /* 103035e8 or eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 103035ea je 0x10303645 */ if (ZF_) goto L_10303645;
  /* 103035ec push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 103035ed push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 103035ee lea ebp, [ebx + 0x10] */ ebp = (u32)((u32)(ebx + 0x10u));
  /* 103035f1 xor ebx, ebx */ { u32 a_ = ebx, b_ = ebx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ebx = (u32)(r_); }
  /* 103035f3 xor ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
  /* 103035f5 xor edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 103035f7 xor esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esi = (u32)(r_); }
  /* 103035f9 xor edi, edi */ { u32 a_ = edi, b_ = edi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edi = (u32)(r_); }
  /* 103035fb call eax */ { u32 t_ = eax; esp -= 4; M32(esp) = 0x103035fdu; SAVEALL; call_ind(c, t_); RETCHK(0x103035fdu, 0x103035fbu); LOADALL; }
  /* 103035fd pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 103035fe pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 103035ff mov ebx, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); ebx = (u32)(M32(m_)); }
  /* 10303602 or eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10303604 je 0x10303645 */ if (ZF_) goto L_10303645;
  /* 10303606 js 0x10303650 */ if (SF_) goto L_10303650;
  /* 10303608 mov edi, dword ptr [ebx + 8] */ { const u32 m_ = (u32)(ebx + 0x8u); edi = (u32)(M32(m_)); }
  /* 1030360b push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1030360c call 0x10302fa0 */ esp -= 4; M32(esp) = 0x10303611u; SAVEALL; F_10302fa0(c); ABI_CHECK(0x10302fa0u, 0x1030360cu); RETCHK(0x10303611u, 0x1030360cu); LOADALL;
  /* 10303611 add esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10303614 lea ebp, [ebx + 0x10] */ ebp = (u32)((u32)(ebx + 0x10u));
  /* 10303617 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10303618 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10303619 call 0x10302fe2 */ esp -= 4; M32(esp) = 0x1030361eu; SAVEALL; F_10302fe2(c); ABI_CHECK(0x10302fe2u, 0x10303619u); RETCHK(0x1030361eu, 0x10303619u); LOADALL;
  /* 1030361e add esp, 8 */ { u32 a_ = esp, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10303621 lea ecx, [esi + esi*2] */ ecx = (u32)((u32)(esi + esi * 2u));
  /* 10303624 push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 10303626 mov eax, dword ptr [edi + ecx*4 + 8] */ { const u32 m_ = (u32)(edi + ecx * 4u + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030362a call 0x10303076 */ esp -= 4; M32(esp) = 0x1030362fu; SAVEALL; F_10303076(c); ABI_CHECK(0x10303076u, 0x1030362au); RETCHK(0x1030362fu, 0x1030362au); LOADALL;
  /* 1030362f mov eax, dword ptr [edi + ecx*4] */ { const u32 m_ = (u32)(edi + ecx * 4u); eax = (u32)(M32(m_)); }
  /* 10303632 mov dword ptr [ebx + 0xc], eax */ { const u32 m_ = (u32)(ebx + 0xcu); M32(m_) = (u32)(eax); }
  /* 10303635 mov eax, dword ptr [edi + ecx*4 + 8] */ { const u32 m_ = (u32)(edi + ecx * 4u + 0x8u); eax = (u32)(M32(m_)); }
  /* 10303639 xor ebx, ebx */ { u32 a_ = ebx, b_ = ebx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ebx = (u32)(r_); }
  /* 1030363b xor ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
  /* 1030363d xor edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 1030363f xor esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esi = (u32)(r_); }
  /* 10303641 xor edi, edi */ { u32 a_ = edi, b_ = edi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edi = (u32)(r_); }
  /* 10303643 call eax */ { u32 t_ = eax; esp -= 4; M32(esp) = 0x10303645u; SAVEALL; call_ind(c, t_); RETCHK(0x10303645u, 0x10303643u); LOADALL; }
L_10303645:;
  /* 10303645 mov edi, dword ptr [ebx + 8] */ { const u32 m_ = (u32)(ebx + 0x8u); edi = (u32)(M32(m_)); }
  /* 10303648 lea ecx, [esi + esi*2] */ ecx = (u32)((u32)(esi + esi * 2u));
  /* 1030364b mov esi, dword ptr [edi + ecx*4] */ { const u32 m_ = (u32)(edi + ecx * 4u); esi = (u32)(M32(m_)); }
  /* 1030364e jmp 0x103035dc */ goto L_103035dc;
L_10303650:;
  /* 10303650 mov eax, 0 */ { eax = (u32)(0x0u); }
  /* 10303655 jmp 0x1030367a */ goto L_1030367a;
L_10303657:;
  /* 10303657 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1030365a or dword ptr [eax + 4], 8 */ { const u32 m_ = (u32)(eax + 0x4u); u32 a_ = M32(m_), b_ = 0x8u; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
L_1030365e:;
  /* 1030365e mov eax, 1 */ { eax = (u32)(0x1u); }
  /* 10303663 jmp 0x1030367a */ goto L_1030367a;
L_10303665:;
  /* 10303665 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10303666 lea ebp, [ebx + 0x10] */ ebp = (u32)((u32)(ebx + 0x10u));
  /* 10303669 push -1 */ { u32 v_ = 0xffffffffu; esp -= 4; M32(esp) = v_; }
  /* 1030366b push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1030366c call 0x10302fe2 */ esp -= 4; M32(esp) = 0x10303671u; SAVEALL; F_10302fe2(c); ABI_CHECK(0x10302fe2u, 0x1030366cu); RETCHK(0x10303671u, 0x1030366cu); LOADALL;
  /* 10303671 add esp, 8 */ { u32 a_ = esp, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10303674 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 10303675 mov eax, 1 */ { eax = (u32)(0x1u); }
L_1030367a:;
  /* 1030367a pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 1030367b pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030367c pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030367d pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 1030367e mov esp, ebp */ { esp = (u32)(ebp); }
  /* 10303680 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 10303681 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1030369d(CPU *c) {
  NATIVE_HOOK(0x1030369du) REGS; LOADALL;
L_1030369d:;
  /* 1030369d push 0xc */ { u32 v_ = 0xcu; esp -= 4; M32(esp) = v_; }
  /* 1030369f push 0x10309380 */ { u32 v_ = 0x10309380u; esp -= 4; M32(esp) = v_; }
  /* 103036a4 call 0x10303548 */ esp -= 4; M32(esp) = 0x103036a9u; SAVEALL; F_10303548(c); ABI_CHECK(0x10303548u, 0x103036a4u); RETCHK(0x103036a9u, 0x103036a4u); LOADALL;
  /* 103036a9 mov esi, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); esi = (u32)(M32(m_)); }
  /* 103036ac cmp dword ptr [0x1030c040], 3 */ { const u32 m_ = (u32)(0x1030c040u); u32 a_ = M32(m_), b_ = 0x3u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103036b3 jne 0x103036e3 */ if (!ZF_) goto L_103036e3;
  /* 103036b5 cmp esi, dword ptr [0x1030c02c] */ { const u32 m_ = (u32)(0x1030c02cu); u32 a_ = esi, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103036bb ja 0x103036e3 */ if (!(CF_|ZF_)) goto L_103036e3;
  /* 103036bd push 4 */ { u32 v_ = 0x4u; esp -= 4; M32(esp) = v_; }
  /* 103036bf call 0x103052af */ esp -= 4; M32(esp) = 0x103036c4u; SAVEALL; F_103052af(c); ABI_CHECK(0x103052afu, 0x103036bfu); RETCHK(0x103036c4u, 0x103036bfu); LOADALL;
  /* 103036c4 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 103036c5 and dword ptr [ebp - 4], 0 */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 103036c9 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 103036ca call 0x10305b07 */ esp -= 4; M32(esp) = 0x103036cfu; SAVEALL; F_10305b07(c); ABI_CHECK(0x10305b07u, 0x103036cau); RETCHK(0x103036cfu, 0x103036cau); LOADALL;
  /* 103036cf pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 103036d0 mov dword ptr [ebp - 0x1c], eax */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); M32(m_) = (u32)(eax); }
  /* 103036d3 or dword ptr [ebp - 4], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 103036d7 call 0x1030370f */ esp -= 4; M32(esp) = 0x103036dcu; SAVEALL; F_1030370f(c); ABI_CHECK(0x1030370fu, 0x103036d7u); RETCHK(0x103036dcu, 0x103036d7u); LOADALL;
  /* 103036dc mov eax, dword ptr [ebp - 0x1c] */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); eax = (u32)(M32(m_)); }
  /* 103036df test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 103036e1 jne 0x10303706 */ if (!ZF_) goto L_10303706;
L_103036e3:;
  /* 103036e3 test esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 103036e5 jne 0x103036e8 */ if (!ZF_) goto L_103036e8;
  /* 103036e7 inc esi */ { u32 a_ = esi; u32 r_ = (a_ + 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
L_103036e8:;
  /* 103036e8 cmp dword ptr [0x1030c040], 1 */ { const u32 m_ = (u32)(0x1030c040u); u32 a_ = M32(m_), b_ = 0x1u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103036ef je 0x103036f7 */ if (ZF_) goto L_103036f7;
  /* 103036f1 add esi, 0xf */ { u32 a_ = esi, b_ = 0xfu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 103036f4 and esi, 0xfffffff0 */ { u32 a_ = esi, b_ = 0xfffffff0u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esi = (u32)(r_); }
L_103036f7:;
  /* 103036f7 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 103036f8 push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 103036fa push dword ptr [0x1030c03c] */ { const u32 m_ = (u32)(0x1030c03cu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10303700 call dword ptr [0x10309030] */ { const u32 m_ = (u32)(0x10309030u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10303706u; SAVEALL; call_ind(c, t_); RETCHK(0x10303706u, 0x10303700u); LOADALL; }
L_10303706:;
  /* 10303706 call 0x10303583 */ esp -= 4; M32(esp) = 0x1030370bu; SAVEALL; F_10303583(c); ABI_CHECK(0x10303583u, 0x10303706u); RETCHK(0x1030370bu, 0x10303706u); LOADALL;
  /* 1030370b ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1030370c(CPU *c) {
  NATIVE_HOOK(0x1030370cu) REGS; LOADALL;
L_1030370c:;
  /* 1030370c mov esi, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); esi = (u32)(M32(m_)); }
  /* 1030370f push 4 */ { u32 v_ = 0x4u; esp -= 4; M32(esp) = v_; }
  /* 10303711 call 0x103051fa */ esp -= 4; M32(esp) = 0x10303716u; SAVEALL; F_103051fa(c); ABI_CHECK(0x103051fau, 0x10303711u); RETCHK(0x10303716u, 0x10303711u); LOADALL;
  /* 10303716 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10303717 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1030370f(CPU *c) {
  NATIVE_HOOK(0x1030370fu) REGS; LOADALL;
L_1030370f:;
  /* 1030370f push 4 */ { u32 v_ = 0x4u; esp -= 4; M32(esp) = v_; }
  /* 10303711 call 0x103051fa */ esp -= 4; M32(esp) = 0x10303716u; SAVEALL; F_103051fa(c); ABI_CHECK(0x103051fau, 0x10303711u); RETCHK(0x10303716u, 0x10303711u); LOADALL;
  /* 10303716 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10303717 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10303718(CPU *c) {
  NATIVE_HOOK(0x10303718u) REGS; LOADALL;
L_10303718:;
  /* 10303718 cmp dword ptr [esp + 4], -0x20 */ { const u32 m_ = (u32)(esp + 0x4u); u32 a_ = M32(m_), b_ = 0xffffffe0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1030371d ja 0x10303741 */ if (!(CF_|ZF_)) goto L_10303741;
L_1030371f:;
  /* 1030371f push dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10303723 call 0x1030369d */ esp -= 4; M32(esp) = 0x10303728u; SAVEALL; F_1030369d(c); ABI_CHECK(0x1030369du, 0x10303723u); RETCHK(0x10303728u, 0x10303723u); LOADALL;
  /* 10303728 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1030372a pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1030372b jne 0x10303743 */ if (!ZF_) goto L_10303743;
  /* 1030372d cmp dword ptr [esp + 8], eax */ { const u32 m_ = (u32)(esp + 0x8u); u32 a_ = M32(m_), b_ = eax; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10303731 je 0x10303743 */ if (ZF_) goto L_10303743;
  /* 10303733 push dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10303737 call 0x103062b4 */ esp -= 4; M32(esp) = 0x1030373cu; SAVEALL; F_103062b4(c); ABI_CHECK(0x103062b4u, 0x10303737u); RETCHK(0x1030373cu, 0x10303737u); LOADALL;
  /* 1030373c test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1030373e pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1030373f jne 0x1030371f */ if (!ZF_) goto L_1030371f;
L_10303741:;
  /* 10303741 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
L_10303743:;
  /* 10303743 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10303744(CPU *c) {
  NATIVE_HOOK(0x10303744u) REGS; LOADALL;
L_10303744:;
  /* 10303744 push dword ptr [0x1030bc60] */ { const u32 m_ = (u32)(0x1030bc60u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1030374a push dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1030374e call 0x10303718 */ esp -= 4; M32(esp) = 0x10303753u; SAVEALL; F_10303718(c); ABI_CHECK(0x10303718u, 0x1030374eu); RETCHK(0x10303753u, 0x1030374eu); LOADALL;
  /* 10303753 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10303754 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10303755 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10303756(CPU *c) {
  NATIVE_HOOK(0x10303756u) REGS; LOADALL;
L_10303756:;
  /* 10303756 mov eax, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); eax = (u32)(M32(m_)); }
  /* 10303759 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1030375b je 0x103037a1 */ if (ZF_) goto L_103037a1;
  /* 1030375d lea edx, [eax + 8] */ edx = (u32)((u32)(eax + 0x8u));
  /* 10303760 cmp byte ptr [edx], 0 */ { const u32 m_ = (u32)(edx); u32 a_ = M8(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 10303763 je 0x103037a1 */ if (ZF_) goto L_103037a1;
  /* 10303765 mov ecx, dword ptr [edi + 4] */ { const u32 m_ = (u32)(edi + 0x4u); ecx = (u32)(M32(m_)); }
  /* 10303768 cmp eax, ecx */ { u32 a_ = eax, b_ = ecx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1030376a je 0x1030377c */ if (ZF_) goto L_1030377c;
  /* 1030376c add ecx, 8 */ { u32 a_ = ecx, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 1030376f push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10303770 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10303771 call 0x10306340 */ esp -= 4; M32(esp) = 0x10303776u; SAVEALL; F_10306340(c); ABI_CHECK(0x10306340u, 0x10303771u); RETCHK(0x10303776u, 0x10303771u); LOADALL;
  /* 10303776 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10303778 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10303779 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1030377a jne 0x1030379e */ if (!ZF_) goto L_1030379e;
L_1030377c:;
  /* 1030377c test byte ptr [edi], 2 */ { const u32 m_ = (u32)(edi); u32 a_ = M8(m_), b_ = 0x2u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 1030377f je 0x10303786 */ if (ZF_) goto L_10303786;
  /* 10303781 test byte ptr [esi], 8 */ { const u32 m_ = (u32)(esi); u32 a_ = M8(m_), b_ = 0x8u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10303784 je 0x1030379e */ if (ZF_) goto L_1030379e;
L_10303786:;
  /* 10303786 mov eax, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); eax = (u32)(M32(m_)); }
  /* 1030378a mov eax, dword ptr [eax] */ { const u32 m_ = (u32)(eax); eax = (u32)(M32(m_)); }
  /* 1030378c test al, 1 */ { u32 a_ = (eax & 0xffu), b_ = 0x1u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 1030378e je 0x10303795 */ if (ZF_) goto L_10303795;
  /* 10303790 test byte ptr [esi], 1 */ { const u32 m_ = (u32)(esi); u32 a_ = M8(m_), b_ = 0x1u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10303793 je 0x1030379e */ if (ZF_) goto L_1030379e;
L_10303795:;
  /* 10303795 test al, 2 */ { u32 a_ = (eax & 0xffu), b_ = 0x2u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10303797 je 0x103037a1 */ if (ZF_) goto L_103037a1;
  /* 10303799 test byte ptr [esi], 2 */ { const u32 m_ = (u32)(esi); u32 a_ = M8(m_), b_ = 0x2u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 1030379c jne 0x103037a1 */ if (!ZF_) goto L_103037a1;
L_1030379e:;
  /* 1030379e xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 103037a0 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_103037a1:;
  /* 103037a1 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 103037a3 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 103037a4 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_103037a5(CPU *c) {
  NATIVE_HOOK(0x103037a5u) REGS; LOADALL;
L_103037a5:;
  /* 103037a5 mov eax, dword ptr [eax] */ { const u32 m_ = (u32)(eax); eax = (u32)(M32(m_)); }
  /* 103037a7 cmp dword ptr [eax], 0xe06d7363 */ { const u32 m_ = (u32)(eax); u32 a_ = M32(m_), b_ = 0xe06d7363u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103037ad je 0x103037b2 */ if (ZF_) goto L_103037b2;
  /* 103037af xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 103037b1 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_103037b2:;
  /* 103037b2 call 0x10304039 */ esp -= 4; M32(esp) = 0x103037b7u; SAVEALL; F_10304039(c); ABI_CHECK(0x10304039u, 0x103037b2u); RETCHK(0x103037b7u, 0x103037b2u); LOADALL;
  /* 103037b7 and dword ptr [eax + 0x84], 0 */ { const u32 m_ = (u32)(eax + 0x84u); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 103037be jmp 0x1030430f */ SAVEALL; F_1030430f(c); return;
}

void F_103037c3(CPU *c) {
  NATIVE_HOOK(0x103037c3u) REGS; LOADALL;
L_103037c3:;
  /* 103037c3 push 0x10 */ { u32 v_ = 0x10u; esp -= 4; M32(esp) = v_; }
  /* 103037c5 push 0x10309390 */ { u32 v_ = 0x10309390u; esp -= 4; M32(esp) = v_; }
  /* 103037ca call 0x10303548 */ esp -= 4; M32(esp) = 0x103037cfu; SAVEALL; F_10303548(c); ABI_CHECK(0x10303548u, 0x103037cau); RETCHK(0x103037cfu, 0x103037cau); LOADALL;
  /* 103037cf mov ebx, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); ebx = (u32)(M32(m_)); }
  /* 103037d2 mov esi, dword ptr [ebx + 8] */ { const u32 m_ = (u32)(ebx + 0x8u); esi = (u32)(M32(m_)); }
  /* 103037d5 mov dword ptr [ebp - 0x1c], esi */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); M32(m_) = (u32)(esi); }
  /* 103037d8 call 0x10304039 */ esp -= 4; M32(esp) = 0x103037ddu; SAVEALL; F_10304039(c); ABI_CHECK(0x10304039u, 0x103037d8u); RETCHK(0x103037ddu, 0x103037d8u); LOADALL;
  /* 103037dd add eax, 0x84 */ { u32 a_ = eax, b_ = 0x84u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 103037e2 inc dword ptr [eax] */ { const u32 m_ = (u32)(eax); u32 a_ = M32(m_); u32 r_ = (a_ + 1u) & 0xffffffffu; M32(m_) = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 103037e4 and dword ptr [ebp - 4], 0 */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 103037e8 mov edi, dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); edi = (u32)(M32(m_)); }
L_103037eb:;
  /* 103037eb cmp esi, dword ptr [ebp + 0x14] */ { const u32 m_ = (u32)(ebp + 0x14u); u32 a_ = esi, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103037ee je 0x10303854 */ if (ZF_) goto L_10303854;
  /* 103037f0 cmp esi, -1 */ { u32 a_ = esi, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103037f3 jle 0x103037fa */ if ((ZF_|LT_)) goto L_103037fa;
  /* 103037f5 cmp esi, dword ptr [edi + 4] */ { const u32 m_ = (u32)(edi + 0x4u); u32 a_ = esi, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103037f8 jl 0x103037ff */ if (LT_) goto L_103037ff;
L_103037fa:;
  /* 103037fa call 0x10304344 */ esp -= 4; M32(esp) = 0x103037ffu; SAVEALL; F_10304344(c); ABI_CHECK(0x10304344u, 0x103037fau); RETCHK(0x103037ffu, 0x103037fau); LOADALL;
L_103037ff:;
  /* 103037ff mov eax, esi */ { eax = (u32)(esi); }
  /* 10303801 shl eax, 3 */ { u32 n_ = (3u) & 31u; if (n_) { u32 a_ = eax; u32 r_ = (n_ < 32u ? (a_ << n_) : 0u) & 0xffffffffu; u32 cf_ = n_ <= 32u ? (a_ >> (32u - n_)) & 1u : 0u; u32 of_ = ((r_ >> 31) & 1u) ^ cf_; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); eax = (u32)(r_); } }
  /* 10303804 mov ecx, dword ptr [edi + 8] */ { const u32 m_ = (u32)(edi + 0x8u); ecx = (u32)(M32(m_)); }
  /* 10303807 add ecx, eax */ { u32 a_ = ecx, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 10303809 mov esi, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); esi = (u32)(M32(m_)); }
  /* 1030380b mov dword ptr [ebp - 0x20], esi */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); M32(m_) = (u32)(esi); }
  /* 1030380e mov dword ptr [ebp - 4], 1 */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(0x1u); }
  /* 10303815 cmp dword ptr [ecx + 4], 0 */ { const u32 m_ = (u32)(ecx + 0x4u); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10303819 je 0x10303830 */ if (ZF_) goto L_10303830;
  /* 1030381b mov dword ptr [ebx + 8], esi */ { const u32 m_ = (u32)(ebx + 0x8u); M32(m_) = (u32)(esi); }
  /* 1030381e push 0x103 */ { u32 v_ = 0x103u; esp -= 4; M32(esp) = v_; }
  /* 10303823 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10303824 mov ecx, dword ptr [edi + 8] */ { const u32 m_ = (u32)(edi + 0x8u); ecx = (u32)(M32(m_)); }
  /* 10303827 push dword ptr [ecx + eax + 4] */ { const u32 m_ = (u32)(ecx + eax + 0x4u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1030382b call 0x10304380 */ esp -= 4; M32(esp) = 0x10303830u; SAVEALL; F_10304380(c); ABI_CHECK(0x10304380u, 0x1030382bu); RETCHK(0x10303830u, 0x1030382bu); LOADALL;
L_10303830:;
  /* 10303830 and dword ptr [ebp - 4], 0 */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 10303834 jmp 0x1030384f */ goto L_1030384f;
L_1030384f:;
  /* 1030384f mov dword ptr [ebp - 0x1c], esi */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); M32(m_) = (u32)(esi); }
  /* 10303852 jmp 0x103037eb */ goto L_103037eb;
L_10303854:;
  /* 10303854 or dword ptr [ebp - 4], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 10303858 call 0x10303876 */ esp -= 4; M32(esp) = 0x1030385du; SAVEALL; F_10303876(c); ABI_CHECK(0x10303876u, 0x10303858u); RETCHK(0x1030385du, 0x10303858u); LOADALL;
  /* 1030385d cmp esi, dword ptr [ebp + 0x14] */ { const u32 m_ = (u32)(ebp + 0x14u); u32 a_ = esi, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10303860 je 0x10303867 */ if (ZF_) goto L_10303867;
  /* 10303862 call 0x10304344 */ esp -= 4; M32(esp) = 0x10303867u; SAVEALL; F_10304344(c); ABI_CHECK(0x10304344u, 0x10303862u); RETCHK(0x10303867u, 0x10303862u); LOADALL;
L_10303867:;
  /* 10303867 mov dword ptr [ebx + 8], esi */ { const u32 m_ = (u32)(ebx + 0x8u); M32(m_) = (u32)(esi); }
  /* 1030386a call 0x10303583 */ esp -= 4; M32(esp) = 0x1030386fu; SAVEALL; F_10303583(c); ABI_CHECK(0x10303583u, 0x1030386au); RETCHK(0x1030386fu, 0x1030386au); LOADALL;
  /* 1030386f ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10303836(CPU *c) {
  NATIVE_HOOK(0x10303836u) REGS; LOADALL;
L_10303836:;
  /* 10303836 mov eax, dword ptr [ebp - 0x14] */ { const u32 m_ = (u32)(ebp + 0xffffffecu); eax = (u32)(M32(m_)); }
  /* 10303839 call 0x103037a5 */ esp -= 4; M32(esp) = 0x1030383eu; SAVEALL; F_103037a5(c); ABI_CHECK(0x103037a5u, 0x10303839u); RETCHK(0x1030383eu, 0x10303839u); LOADALL;
  /* 1030383e ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1030383f(CPU *c) {
  NATIVE_HOOK(0x1030383fu) REGS; LOADALL;
  goto L_1030383f;
L_103037eb:;
  /* 103037eb cmp esi, dword ptr [ebp + 0x14] */ { const u32 m_ = (u32)(ebp + 0x14u); u32 a_ = esi, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103037ee je 0x10303854 */ if (ZF_) goto L_10303854;
  /* 103037f0 cmp esi, -1 */ { u32 a_ = esi, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103037f3 jle 0x103037fa */ if ((ZF_|LT_)) goto L_103037fa;
  /* 103037f5 cmp esi, dword ptr [edi + 4] */ { const u32 m_ = (u32)(edi + 0x4u); u32 a_ = esi, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103037f8 jl 0x103037ff */ if (LT_) goto L_103037ff;
L_103037fa:;
  /* 103037fa call 0x10304344 */ esp -= 4; M32(esp) = 0x103037ffu; SAVEALL; F_10304344(c); ABI_CHECK(0x10304344u, 0x103037fau); RETCHK(0x103037ffu, 0x103037fau); LOADALL;
L_103037ff:;
  /* 103037ff mov eax, esi */ { eax = (u32)(esi); }
  /* 10303801 shl eax, 3 */ { u32 n_ = (3u) & 31u; if (n_) { u32 a_ = eax; u32 r_ = (n_ < 32u ? (a_ << n_) : 0u) & 0xffffffffu; u32 cf_ = n_ <= 32u ? (a_ >> (32u - n_)) & 1u : 0u; u32 of_ = ((r_ >> 31) & 1u) ^ cf_; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); eax = (u32)(r_); } }
  /* 10303804 mov ecx, dword ptr [edi + 8] */ { const u32 m_ = (u32)(edi + 0x8u); ecx = (u32)(M32(m_)); }
  /* 10303807 add ecx, eax */ { u32 a_ = ecx, b_ = eax; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 10303809 mov esi, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); esi = (u32)(M32(m_)); }
  /* 1030380b mov dword ptr [ebp - 0x20], esi */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); M32(m_) = (u32)(esi); }
  /* 1030380e mov dword ptr [ebp - 4], 1 */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(0x1u); }
  /* 10303815 cmp dword ptr [ecx + 4], 0 */ { const u32 m_ = (u32)(ecx + 0x4u); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10303819 je 0x10303830 */ if (ZF_) goto L_10303830;
  /* 1030381b mov dword ptr [ebx + 8], esi */ { const u32 m_ = (u32)(ebx + 0x8u); M32(m_) = (u32)(esi); }
  /* 1030381e push 0x103 */ { u32 v_ = 0x103u; esp -= 4; M32(esp) = v_; }
  /* 10303823 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10303824 mov ecx, dword ptr [edi + 8] */ { const u32 m_ = (u32)(edi + 0x8u); ecx = (u32)(M32(m_)); }
  /* 10303827 push dword ptr [ecx + eax + 4] */ { const u32 m_ = (u32)(ecx + eax + 0x4u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1030382b call 0x10304380 */ esp -= 4; M32(esp) = 0x10303830u; SAVEALL; F_10304380(c); ABI_CHECK(0x10304380u, 0x1030382bu); RETCHK(0x10303830u, 0x1030382bu); LOADALL;
L_10303830:;
  /* 10303830 and dword ptr [ebp - 4], 0 */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 10303834 jmp 0x1030384f */ goto L_1030384f;
L_1030383f:;
  /* 1030383f mov esp, dword ptr [ebp - 0x18] */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); esp = (u32)(M32(m_)); }
  /* 10303842 and dword ptr [ebp - 4], 0 */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 10303846 mov edi, dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); edi = (u32)(M32(m_)); }
  /* 10303849 mov ebx, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); ebx = (u32)(M32(m_)); }
  /* 1030384c mov esi, dword ptr [ebp - 0x20] */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); esi = (u32)(M32(m_)); }
L_1030384f:;
  /* 1030384f mov dword ptr [ebp - 0x1c], esi */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); M32(m_) = (u32)(esi); }
  /* 10303852 jmp 0x103037eb */ goto L_103037eb;
L_10303854:;
  /* 10303854 or dword ptr [ebp - 4], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 10303858 call 0x10303876 */ esp -= 4; M32(esp) = 0x1030385du; SAVEALL; F_10303876(c); ABI_CHECK(0x10303876u, 0x10303858u); RETCHK(0x1030385du, 0x10303858u); LOADALL;
  /* 1030385d cmp esi, dword ptr [ebp + 0x14] */ { const u32 m_ = (u32)(ebp + 0x14u); u32 a_ = esi, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10303860 je 0x10303867 */ if (ZF_) goto L_10303867;
  /* 10303862 call 0x10304344 */ esp -= 4; M32(esp) = 0x10303867u; SAVEALL; F_10304344(c); ABI_CHECK(0x10304344u, 0x10303862u); RETCHK(0x10303867u, 0x10303862u); LOADALL;
L_10303867:;
  /* 10303867 mov dword ptr [ebx + 8], esi */ { const u32 m_ = (u32)(ebx + 0x8u); M32(m_) = (u32)(esi); }
  /* 1030386a call 0x10303583 */ esp -= 4; M32(esp) = 0x1030386fu; SAVEALL; F_10303583(c); ABI_CHECK(0x10303583u, 0x1030386au); RETCHK(0x1030386fu, 0x1030386au); LOADALL;
  /* 1030386f ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10303870(CPU *c) {
  NATIVE_HOOK(0x10303870u) REGS; LOADALL;
L_10303870:;
  /* 10303870 mov ebx, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); ebx = (u32)(M32(m_)); }
  /* 10303873 mov esi, dword ptr [ebp - 0x1c] */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); esi = (u32)(M32(m_)); }
  /* 10303876 call 0x10304039 */ esp -= 4; M32(esp) = 0x1030387bu; SAVEALL; F_10304039(c); ABI_CHECK(0x10304039u, 0x10303876u); RETCHK(0x1030387bu, 0x10303876u); LOADALL;
  /* 1030387b cmp dword ptr [eax + 0x84], 0 */ { const u32 m_ = (u32)(eax + 0x84u); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10303882 jle 0x10303890 */ if ((ZF_|LT_)) goto L_10303890;
  /* 10303884 call 0x10304039 */ esp -= 4; M32(esp) = 0x10303889u; SAVEALL; F_10304039(c); ABI_CHECK(0x10304039u, 0x10303884u); RETCHK(0x10303889u, 0x10303884u); LOADALL;
  /* 10303889 add eax, 0x84 */ { u32 a_ = eax, b_ = 0x84u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 1030388e dec dword ptr [eax] */ { const u32 m_ = (u32)(eax); u32 a_ = M32(m_); u32 r_ = (a_ - 1u) & 0xffffffffu; M32(m_) = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
L_10303890:;
  /* 10303890 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10303876(CPU *c) {
  NATIVE_HOOK(0x10303876u) REGS; LOADALL;
L_10303876:;
  /* 10303876 call 0x10304039 */ esp -= 4; M32(esp) = 0x1030387bu; SAVEALL; F_10304039(c); ABI_CHECK(0x10304039u, 0x10303876u); RETCHK(0x1030387bu, 0x10303876u); LOADALL;
  /* 1030387b cmp dword ptr [eax + 0x84], 0 */ { const u32 m_ = (u32)(eax + 0x84u); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10303882 jle 0x10303890 */ if ((ZF_|LT_)) goto L_10303890;
  /* 10303884 call 0x10304039 */ esp -= 4; M32(esp) = 0x10303889u; SAVEALL; F_10304039(c); ABI_CHECK(0x10304039u, 0x10303884u); RETCHK(0x10303889u, 0x10303884u); LOADALL;
  /* 10303889 add eax, 0x84 */ { u32 a_ = eax, b_ = 0x84u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 1030388e dec dword ptr [eax] */ { const u32 m_ = (u32)(eax); u32 a_ = M32(m_); u32 r_ = (a_ - 1u) & 0xffffffffu; M32(m_) = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
L_10303890:;
  /* 10303890 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10303891(CPU *c) {
  NATIVE_HOOK(0x10303891u) REGS; LOADALL;
L_10303891:;
  /* 10303891 push 8 */ { u32 v_ = 0x8u; esp -= 4; M32(esp) = v_; }
  /* 10303893 push 0x103093a8 */ { u32 v_ = 0x103093a8u; esp -= 4; M32(esp) = v_; }
  /* 10303898 call 0x10303548 */ esp -= 4; M32(esp) = 0x1030389du; SAVEALL; F_10303548(c); ABI_CHECK(0x10303548u, 0x10303898u); RETCHK(0x1030389du, 0x10303898u); LOADALL;
  /* 1030389d mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 103038a0 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 103038a2 je 0x103038bf */ if (ZF_) goto L_103038bf;
  /* 103038a4 mov ecx, dword ptr [eax + 0x1c] */ { const u32 m_ = (u32)(eax + 0x1cu); ecx = (u32)(M32(m_)); }
  /* 103038a7 mov ecx, dword ptr [ecx + 4] */ { const u32 m_ = (u32)(ecx + 0x4u); ecx = (u32)(M32(m_)); }
  /* 103038aa test ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 103038ac je 0x103038bf */ if (ZF_) goto L_103038bf;
  /* 103038ae and dword ptr [ebp - 4], 0 */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 103038b2 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 103038b3 push dword ptr [eax + 0x18] */ { const u32 m_ = (u32)(eax + 0x18u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 103038b6 call 0x10302bf2 */ esp -= 4; M32(esp) = 0x103038bbu; SAVEALL; F_10302bf2(c); ABI_CHECK(0x10302bf2u, 0x103038b6u); RETCHK(0x103038bbu, 0x103038b6u); LOADALL;
  /* 103038bb or dword ptr [ebp - 4], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
L_103038bf:;
  /* 103038bf call 0x10303583 */ esp -= 4; M32(esp) = 0x103038c4u; SAVEALL; F_10303583(c); ABI_CHECK(0x10303583u, 0x103038bfu); RETCHK(0x103038c4u, 0x103038bfu); LOADALL;
  /* 103038c4 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_103038c5(CPU *c) {
  NATIVE_HOOK(0x103038c5u) REGS; LOADALL;
L_103038c5:;
  /* 103038c5 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 103038c7 cmp byte ptr [ebp + 0xc], al */ { const u32 m_ = (u32)(ebp + 0xcu); u32 a_ = M8(m_), b_ = (eax & 0xffu); u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 103038ca setne al */ { eax = (eax & 0xffffff00u) | ((u32)((!ZF_) ? 1u : 0u) & 0xffu); }
  /* 103038cd ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_103038ce(CPU *c) {
  NATIVE_HOOK(0x103038ceu) REGS; LOADALL;
L_103038ce:;
  /* 103038ce mov esp, dword ptr [ebp - 0x18] */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); esp = (u32)(M32(m_)); }
  /* 103038d1 jmp 0x1030430f */ SAVEALL; F_1030430f(c); return;
}

void F_103038d6(CPU *c) {
  NATIVE_HOOK(0x103038d6u) REGS; LOADALL;
L_103038d6:;
  /* 103038d6 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 103038d7 mov esi, eax */ { esi = (u32)(eax); }
  /* 103038d9 mov eax, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); eax = (u32)(M32(m_)); }
  /* 103038db add eax, esi */ { u32 a_ = eax, b_ = esi; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 103038dd cmp dword ptr [ecx + 4], 0 */ { const u32 m_ = (u32)(ecx + 0x4u); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103038e1 jl 0x103038f3 */ if (LT_) goto L_103038f3;
  /* 103038e3 mov edx, dword ptr [ecx + 4] */ { const u32 m_ = (u32)(ecx + 0x4u); edx = (u32)(M32(m_)); }
  /* 103038e6 mov ecx, dword ptr [ecx + 8] */ { const u32 m_ = (u32)(ecx + 0x8u); ecx = (u32)(M32(m_)); }
  /* 103038e9 mov esi, dword ptr [edx + esi] */ { const u32 m_ = (u32)(edx + esi); esi = (u32)(M32(m_)); }
  /* 103038ec mov ecx, dword ptr [esi + ecx] */ { const u32 m_ = (u32)(esi + ecx); ecx = (u32)(M32(m_)); }
  /* 103038ef add ecx, edx */ { u32 a_ = ecx, b_ = edx; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); ecx = (u32)(r_); }
  /* 103038f1 add eax, ecx */ { u32 a_ = eax, b_ = ecx; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
L_103038f3:;
  /* 103038f3 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 103038f4 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_103038f5(CPU *c) {
  NATIVE_HOOK(0x103038f5u) REGS; LOADALL;
L_103038f5:;
  /* 103038f5 push 0x40 */ { u32 v_ = 0x40u; esp -= 4; M32(esp) = v_; }
  /* 103038f7 push 0x103093b8 */ { u32 v_ = 0x103093b8u; esp -= 4; M32(esp) = v_; }
  /* 103038fc call 0x10303548 */ esp -= 4; M32(esp) = 0x10303901u; SAVEALL; F_10303548(c); ABI_CHECK(0x10303548u, 0x103038fcu); RETCHK(0x10303901u, 0x103038fcu); LOADALL;
  /* 10303901 mov ebx, ecx */ { ebx = (u32)(ecx); }
  /* 10303903 mov edi, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); edi = (u32)(M32(m_)); }
  /* 10303906 mov esi, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); esi = (u32)(M32(m_)); }
  /* 10303909 mov dword ptr [ebp - 0x20], ebx */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); M32(m_) = (u32)(ebx); }
  /* 1030390c and dword ptr [ebp - 0x48], 0 */ { const u32 m_ = (u32)(ebp + 0xffffffb8u); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 10303910 mov eax, dword ptr [edi - 4] */ { const u32 m_ = (u32)(edi + 0xfffffffcu); eax = (u32)(M32(m_)); }
  /* 10303913 mov dword ptr [ebp - 0x38], eax */ { const u32 m_ = (u32)(ebp + 0xffffffc8u); M32(m_) = (u32)(eax); }
  /* 10303916 push dword ptr [esi + 0x18] */ { const u32 m_ = (u32)(esi + 0x18u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10303919 lea eax, [ebp - 0x50] */ eax = (u32)((u32)(ebp + 0xffffffb0u));
  /* 1030391c push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1030391d call 0x10302eaf */ esp -= 4; M32(esp) = 0x10303922u; SAVEALL; F_10302eaf(c); ABI_CHECK(0x10302eafu, 0x1030391du); RETCHK(0x10303922u, 0x1030391du); LOADALL;
  /* 10303922 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10303923 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10303924 mov dword ptr [ebp - 0x3c], eax */ { const u32 m_ = (u32)(ebp + 0xffffffc4u); M32(m_) = (u32)(eax); }
  /* 10303927 call 0x10304039 */ esp -= 4; M32(esp) = 0x1030392cu; SAVEALL; F_10304039(c); ABI_CHECK(0x10304039u, 0x10303927u); RETCHK(0x1030392cu, 0x10303927u); LOADALL;
  /* 1030392c mov eax, dword ptr [eax + 0x7c] */ { const u32 m_ = (u32)(eax + 0x7cu); eax = (u32)(M32(m_)); }
  /* 1030392f mov dword ptr [ebp - 0x40], eax */ { const u32 m_ = (u32)(ebp + 0xffffffc0u); M32(m_) = (u32)(eax); }
  /* 10303932 call 0x10304039 */ esp -= 4; M32(esp) = 0x10303937u; SAVEALL; F_10304039(c); ABI_CHECK(0x10304039u, 0x10303932u); RETCHK(0x10303937u, 0x10303932u); LOADALL;
  /* 10303937 mov eax, dword ptr [eax + 0x80] */ { const u32 m_ = (u32)(eax + 0x80u); eax = (u32)(M32(m_)); }
  /* 1030393d mov dword ptr [ebp - 0x44], eax */ { const u32 m_ = (u32)(ebp + 0xffffffbcu); M32(m_) = (u32)(eax); }
  /* 10303940 call 0x10304039 */ esp -= 4; M32(esp) = 0x10303945u; SAVEALL; F_10304039(c); ABI_CHECK(0x10304039u, 0x10303940u); RETCHK(0x10303945u, 0x10303940u); LOADALL;
  /* 10303945 mov dword ptr [eax + 0x7c], esi */ { const u32 m_ = (u32)(eax + 0x7cu); M32(m_) = (u32)(esi); }
  /* 10303948 call 0x10304039 */ esp -= 4; M32(esp) = 0x1030394du; SAVEALL; F_10304039(c); ABI_CHECK(0x10304039u, 0x10303948u); RETCHK(0x1030394du, 0x10303948u); LOADALL;
  /* 1030394d mov ecx, dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); ecx = (u32)(M32(m_)); }
  /* 10303950 mov dword ptr [eax + 0x80], ecx */ { const u32 m_ = (u32)(eax + 0x80u); M32(m_) = (u32)(ecx); }
  /* 10303956 and dword ptr [ebp - 4], 0 */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 1030395a mov dword ptr [ebp - 4], 1 */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(0x1u); }
  /* 10303961 push dword ptr [ebp + 0x1c] */ { const u32 m_ = (u32)(ebp + 0x1cu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10303964 push dword ptr [ebp + 0x18] */ { const u32 m_ = (u32)(ebp + 0x18u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10303967 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10303968 push dword ptr [ebp + 0x14] */ { const u32 m_ = (u32)(ebp + 0x14u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1030396b push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1030396c call 0x10302f44 */ esp -= 4; M32(esp) = 0x10303971u; SAVEALL; F_10302f44(c); ABI_CHECK(0x10302f44u, 0x1030396cu); RETCHK(0x10303971u, 0x1030396cu); LOADALL;
  /* 10303971 add esp, 0x14 */ { u32 a_ = esp, b_ = 0x14u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10303974 mov dword ptr [ebp - 0x20], eax */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); M32(m_) = (u32)(eax); }
  /* 10303977 and dword ptr [ebp - 4], 0 */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 1030397b jmp 0x10303a2f */ goto L_10303a2f;
L_10303a2f:;
  /* 10303a2f or dword ptr [ebp - 4], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 10303a33 call 0x10303a4a */ esp -= 4; M32(esp) = 0x10303a38u; SAVEALL; F_10303a4a(c); ABI_CHECK(0x10303a4au, 0x10303a33u); RETCHK(0x10303a38u, 0x10303a33u); LOADALL;
  /* 10303a38 mov eax, dword ptr [ebp - 0x20] */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); eax = (u32)(M32(m_)); }
  /* 10303a3b call 0x10303583 */ esp -= 4; M32(esp) = 0x10303a40u; SAVEALL; F_10303583(c); ABI_CHECK(0x10303583u, 0x10303a3bu); RETCHK(0x10303a40u, 0x10303a3bu); LOADALL;
  /* 10303a40 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10303980(CPU *c) {
  NATIVE_HOOK(0x10303980u) REGS; LOADALL;
L_10303980:;
  /* 10303980 mov eax, dword ptr [ebp - 0x14] */ { const u32 m_ = (u32)(ebp + 0xffffffecu); eax = (u32)(M32(m_)); }
  /* 10303983 mov eax, dword ptr [eax] */ { const u32 m_ = (u32)(eax); eax = (u32)(M32(m_)); }
  /* 10303985 mov dword ptr [ebp - 0x1c], eax */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); M32(m_) = (u32)(eax); }
  /* 10303988 mov eax, dword ptr [ebp - 0x1c] */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); eax = (u32)(M32(m_)); }
  /* 1030398b cmp dword ptr [eax], 0xe06d7363 */ { const u32 m_ = (u32)(eax); u32 a_ = M32(m_), b_ = 0xe06d7363u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10303991 jne 0x103039c4 */ if (!ZF_) goto L_103039c4;
  /* 10303993 mov eax, dword ptr [ebp - 0x1c] */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); eax = (u32)(M32(m_)); }
  /* 10303996 cmp dword ptr [eax + 0x10], 3 */ { const u32 m_ = (u32)(eax + 0x10u); u32 a_ = M32(m_), b_ = 0x3u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1030399a jne 0x103039c4 */ if (!ZF_) goto L_103039c4;
  /* 1030399c mov eax, dword ptr [ebp - 0x1c] */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); eax = (u32)(M32(m_)); }
  /* 1030399f cmp dword ptr [eax + 0x14], 0x19930520 */ { const u32 m_ = (u32)(eax + 0x14u); u32 a_ = M32(m_), b_ = 0x19930520u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103039a6 je 0x103039b4 */ if (ZF_) goto L_103039b4;
  /* 103039a8 mov eax, dword ptr [ebp - 0x1c] */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); eax = (u32)(M32(m_)); }
  /* 103039ab cmp dword ptr [eax + 0x14], 0x19930521 */ { const u32 m_ = (u32)(eax + 0x14u); u32 a_ = M32(m_), b_ = 0x19930521u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103039b2 jne 0x103039c4 */ if (!ZF_) goto L_103039c4;
L_103039b4:;
  /* 103039b4 mov eax, dword ptr [ebp - 0x1c] */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); eax = (u32)(M32(m_)); }
  /* 103039b7 cmp dword ptr [eax + 0x1c], 0 */ { const u32 m_ = (u32)(eax + 0x1cu); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103039bb mov dword ptr [ebp - 0x24], 1 */ { const u32 m_ = (u32)(ebp + 0xffffffdcu); M32(m_) = (u32)(0x1u); }
  /* 103039c2 je 0x103039cb */ if (ZF_) goto L_103039cb;
L_103039c4:;
  /* 103039c4 mov dword ptr [ebp - 0x24], 0 */ { const u32 m_ = (u32)(ebp + 0xffffffdcu); M32(m_) = (u32)(0x0u); }
L_103039cb:;
  /* 103039cb mov eax, dword ptr [ebp - 0x24] */ { const u32 m_ = (u32)(ebp + 0xffffffdcu); eax = (u32)(M32(m_)); }
  /* 103039ce ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_103039cf(CPU *c) {
  NATIVE_HOOK(0x103039cfu) REGS; LOADALL;
L_103039cf:;
  /* 103039cf mov esp, dword ptr [ebp - 0x18] */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); esp = (u32)(M32(m_)); }
  /* 103039d2 mov ecx, dword ptr [ebp + 0x14] */ { const u32 m_ = (u32)(ebp + 0x14u); ecx = (u32)(M32(m_)); }
  /* 103039d5 mov eax, dword ptr [ecx + 8] */ { const u32 m_ = (u32)(ecx + 0x8u); eax = (u32)(M32(m_)); }
  /* 103039d8 mov dword ptr [ebp - 0x30], eax */ { const u32 m_ = (u32)(ebp + 0xffffffd0u); M32(m_) = (u32)(eax); }
  /* 103039db mov edi, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); edi = (u32)(M32(m_)); }
  /* 103039de mov eax, dword ptr [edi + 8] */ { const u32 m_ = (u32)(edi + 0x8u); eax = (u32)(M32(m_)); }
  /* 103039e1 mov dword ptr [ebp - 0x28], eax */ { const u32 m_ = (u32)(ebp + 0xffffffd8u); M32(m_) = (u32)(eax); }
  /* 103039e4 mov edx, dword ptr [ecx + 0x10] */ { const u32 m_ = (u32)(ecx + 0x10u); edx = (u32)(M32(m_)); }
  /* 103039e7 mov dword ptr [ebp - 0x2c], edx */ { const u32 m_ = (u32)(ebp + 0xffffffd4u); M32(m_) = (u32)(edx); }
  /* 103039ea xor edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
L_103039ec:;
  /* 103039ec mov dword ptr [ebp - 0x34], edx */ { const u32 m_ = (u32)(ebp + 0xffffffccu); M32(m_) = (u32)(edx); }
  /* 103039ef cmp edx, dword ptr [ecx + 0xc] */ { const u32 m_ = (u32)(ecx + 0xcu); u32 a_ = edx, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103039f2 jae 0x10303a18 */ if (!CF_) goto L_10303a18;
  /* 103039f4 lea esi, [edx + edx*4] */ esi = (u32)((u32)(edx + edx * 4u));
  /* 103039f7 mov ebx, dword ptr [ebp - 0x2c] */ { const u32 m_ = (u32)(ebp + 0xffffffd4u); ebx = (u32)(M32(m_)); }
  /* 103039fa lea esi, [ebx + esi*4] */ esi = (u32)((u32)(ebx + esi * 4u));
  /* 103039fd mov ebx, dword ptr [esi + 4] */ { const u32 m_ = (u32)(esi + 0x4u); ebx = (u32)(M32(m_)); }
  /* 10303a00 cmp eax, ebx */ { u32 a_ = eax, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10303a02 jle 0x10303a41 */ if ((ZF_|LT_)) goto L_10303a41;
  /* 10303a04 cmp eax, dword ptr [esi + 8] */ { const u32 m_ = (u32)(esi + 0x8u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10303a07 jg 0x10303a41 */ if (!(ZF_|LT_)) goto L_10303a41;
  /* 10303a09 lea eax, [ebx + 1] */ eax = (u32)((u32)(ebx + 0x1u));
  /* 10303a0c mov dword ptr [ebp - 0x28], eax */ { const u32 m_ = (u32)(ebp + 0xffffffd8u); M32(m_) = (u32)(eax); }
  /* 10303a0f mov edx, dword ptr [ebp - 0x30] */ { const u32 m_ = (u32)(ebp + 0xffffffd0u); edx = (u32)(M32(m_)); }
  /* 10303a12 mov eax, dword ptr [edx + eax*8] */ { const u32 m_ = (u32)(edx + eax * 8u); eax = (u32)(M32(m_)); }
  /* 10303a15 mov dword ptr [ebp - 0x28], eax */ { const u32 m_ = (u32)(ebp + 0xffffffd8u); M32(m_) = (u32)(eax); }
L_10303a18:;
  /* 10303a18 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10303a19 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10303a1a xor esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esi = (u32)(r_); }
  /* 10303a1c push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10303a1d push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10303a1e call 0x103037c3 */ esp -= 4; M32(esp) = 0x10303a23u; SAVEALL; F_103037c3(c); ABI_CHECK(0x103037c3u, 0x10303a1eu); RETCHK(0x10303a23u, 0x10303a1eu); LOADALL;
  /* 10303a23 add esp, 0x10 */ { u32 a_ = esp, b_ = 0x10u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10303a26 mov dword ptr [ebp - 0x20], esi */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); M32(m_) = (u32)(esi); }
  /* 10303a29 mov dword ptr [ebp - 4], esi */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(esi); }
  /* 10303a2c mov esi, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); esi = (u32)(M32(m_)); }
  /* 10303a2f or dword ptr [ebp - 4], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 10303a33 call 0x10303a4a */ esp -= 4; M32(esp) = 0x10303a38u; SAVEALL; F_10303a4a(c); ABI_CHECK(0x10303a4au, 0x10303a33u); RETCHK(0x10303a38u, 0x10303a33u); LOADALL;
  /* 10303a38 mov eax, dword ptr [ebp - 0x20] */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); eax = (u32)(M32(m_)); }
  /* 10303a3b call 0x10303583 */ esp -= 4; M32(esp) = 0x10303a40u; SAVEALL; F_10303583(c); ABI_CHECK(0x10303583u, 0x10303a3bu); RETCHK(0x10303a40u, 0x10303a3bu); LOADALL;
  /* 10303a40 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10303a41:;
  /* 10303a41 inc edx */ { u32 a_ = edx; u32 r_ = (a_ + 1u) & 0xffffffffu; edx = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10303a42 jmp 0x103039ec */ goto L_103039ec;
}

void F_10303a44(CPU *c) {
  NATIVE_HOOK(0x10303a44u) REGS; LOADALL;
L_10303a44:;
  /* 10303a44 mov edi, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); edi = (u32)(M32(m_)); }
  /* 10303a47 mov esi, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); esi = (u32)(M32(m_)); }
  /* 10303a4a mov eax, dword ptr [ebp - 0x38] */ { const u32 m_ = (u32)(ebp + 0xffffffc8u); eax = (u32)(M32(m_)); }
  /* 10303a4d mov dword ptr [edi - 4], eax */ { const u32 m_ = (u32)(edi + 0xfffffffcu); M32(m_) = (u32)(eax); }
  /* 10303a50 push dword ptr [ebp - 0x3c] */ { const u32 m_ = (u32)(ebp + 0xffffffc4u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10303a53 call 0x10302ef8 */ esp -= 4; M32(esp) = 0x10303a58u; SAVEALL; F_10302ef8(c); ABI_CHECK(0x10302ef8u, 0x10303a53u); RETCHK(0x10303a58u, 0x10303a53u); LOADALL;
  /* 10303a58 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10303a59 call 0x10304039 */ esp -= 4; M32(esp) = 0x10303a5eu; SAVEALL; F_10304039(c); ABI_CHECK(0x10304039u, 0x10303a59u); RETCHK(0x10303a5eu, 0x10303a59u); LOADALL;
  /* 10303a5e mov ecx, dword ptr [ebp - 0x40] */ { const u32 m_ = (u32)(ebp + 0xffffffc0u); ecx = (u32)(M32(m_)); }
  /* 10303a61 mov dword ptr [eax + 0x7c], ecx */ { const u32 m_ = (u32)(eax + 0x7cu); M32(m_) = (u32)(ecx); }
  /* 10303a64 call 0x10304039 */ esp -= 4; M32(esp) = 0x10303a69u; SAVEALL; F_10304039(c); ABI_CHECK(0x10304039u, 0x10303a64u); RETCHK(0x10303a69u, 0x10303a64u); LOADALL;
  /* 10303a69 mov ecx, dword ptr [ebp - 0x44] */ { const u32 m_ = (u32)(ebp + 0xffffffbcu); ecx = (u32)(M32(m_)); }
  /* 10303a6c mov dword ptr [eax + 0x80], ecx */ { const u32 m_ = (u32)(eax + 0x80u); M32(m_) = (u32)(ecx); }
  /* 10303a72 cmp dword ptr [esi], 0xe06d7363 */ { const u32 m_ = (u32)(esi); u32 a_ = M32(m_), b_ = 0xe06d7363u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10303a78 jne 0x10303ab8 */ if (!ZF_) goto L_10303ab8;
  /* 10303a7a cmp dword ptr [esi + 0x10], 3 */ { const u32 m_ = (u32)(esi + 0x10u); u32 a_ = M32(m_), b_ = 0x3u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10303a7e jne 0x10303ab8 */ if (!ZF_) goto L_10303ab8;
  /* 10303a80 mov eax, dword ptr [esi + 0x14] */ { const u32 m_ = (u32)(esi + 0x14u); eax = (u32)(M32(m_)); }
  /* 10303a83 cmp eax, 0x19930520 */ { u32 a_ = eax, b_ = 0x19930520u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10303a88 je 0x10303a91 */ if (ZF_) goto L_10303a91;
  /* 10303a8a cmp eax, 0x19930521 */ { u32 a_ = eax, b_ = 0x19930521u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10303a8f jne 0x10303ab8 */ if (!ZF_) goto L_10303ab8;
L_10303a91:;
  /* 10303a91 cmp dword ptr [ebp - 0x48], 0 */ { const u32 m_ = (u32)(ebp + 0xffffffb8u); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10303a95 jne 0x10303ab8 */ if (!ZF_) goto L_10303ab8;
  /* 10303a97 cmp dword ptr [ebp - 0x20], 0 */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10303a9b je 0x10303ab8 */ if (ZF_) goto L_10303ab8;
  /* 10303a9d push dword ptr [esi + 0x18] */ { const u32 m_ = (u32)(esi + 0x18u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10303aa0 call 0x10302ed7 */ esp -= 4; M32(esp) = 0x10303aa5u; SAVEALL; F_10302ed7(c); ABI_CHECK(0x10302ed7u, 0x10303aa0u); RETCHK(0x10303aa5u, 0x10303aa0u); LOADALL;
  /* 10303aa5 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10303aa6 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10303aa8 je 0x10303ab8 */ if (ZF_) goto L_10303ab8;
  /* 10303aaa call 0x1030304a */ esp -= 4; M32(esp) = 0x10303aafu; SAVEALL; F_1030304a(c); ABI_CHECK(0x1030304au, 0x10303aaau); RETCHK(0x10303aafu, 0x10303aaau); LOADALL;
  /* 10303aaf push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10303ab0 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10303ab1 call 0x10303891 */ esp -= 4; M32(esp) = 0x10303ab6u; SAVEALL; F_10303891(c); ABI_CHECK(0x10303891u, 0x10303ab1u); RETCHK(0x10303ab6u, 0x10303ab1u); LOADALL;
  /* 10303ab6 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10303ab7 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_10303ab8:;
  /* 10303ab8 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10303a4a(CPU *c) {
  NATIVE_HOOK(0x10303a4au) REGS; LOADALL;
L_10303a4a:;
  /* 10303a4a mov eax, dword ptr [ebp - 0x38] */ { const u32 m_ = (u32)(ebp + 0xffffffc8u); eax = (u32)(M32(m_)); }
  /* 10303a4d mov dword ptr [edi - 4], eax */ { const u32 m_ = (u32)(edi + 0xfffffffcu); M32(m_) = (u32)(eax); }
  /* 10303a50 push dword ptr [ebp - 0x3c] */ { const u32 m_ = (u32)(ebp + 0xffffffc4u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10303a53 call 0x10302ef8 */ esp -= 4; M32(esp) = 0x10303a58u; SAVEALL; F_10302ef8(c); ABI_CHECK(0x10302ef8u, 0x10303a53u); RETCHK(0x10303a58u, 0x10303a53u); LOADALL;
  /* 10303a58 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10303a59 call 0x10304039 */ esp -= 4; M32(esp) = 0x10303a5eu; SAVEALL; F_10304039(c); ABI_CHECK(0x10304039u, 0x10303a59u); RETCHK(0x10303a5eu, 0x10303a59u); LOADALL;
  /* 10303a5e mov ecx, dword ptr [ebp - 0x40] */ { const u32 m_ = (u32)(ebp + 0xffffffc0u); ecx = (u32)(M32(m_)); }
  /* 10303a61 mov dword ptr [eax + 0x7c], ecx */ { const u32 m_ = (u32)(eax + 0x7cu); M32(m_) = (u32)(ecx); }
  /* 10303a64 call 0x10304039 */ esp -= 4; M32(esp) = 0x10303a69u; SAVEALL; F_10304039(c); ABI_CHECK(0x10304039u, 0x10303a64u); RETCHK(0x10303a69u, 0x10303a64u); LOADALL;
  /* 10303a69 mov ecx, dword ptr [ebp - 0x44] */ { const u32 m_ = (u32)(ebp + 0xffffffbcu); ecx = (u32)(M32(m_)); }
  /* 10303a6c mov dword ptr [eax + 0x80], ecx */ { const u32 m_ = (u32)(eax + 0x80u); M32(m_) = (u32)(ecx); }
  /* 10303a72 cmp dword ptr [esi], 0xe06d7363 */ { const u32 m_ = (u32)(esi); u32 a_ = M32(m_), b_ = 0xe06d7363u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10303a78 jne 0x10303ab8 */ if (!ZF_) goto L_10303ab8;
  /* 10303a7a cmp dword ptr [esi + 0x10], 3 */ { const u32 m_ = (u32)(esi + 0x10u); u32 a_ = M32(m_), b_ = 0x3u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10303a7e jne 0x10303ab8 */ if (!ZF_) goto L_10303ab8;
  /* 10303a80 mov eax, dword ptr [esi + 0x14] */ { const u32 m_ = (u32)(esi + 0x14u); eax = (u32)(M32(m_)); }
  /* 10303a83 cmp eax, 0x19930520 */ { u32 a_ = eax, b_ = 0x19930520u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10303a88 je 0x10303a91 */ if (ZF_) goto L_10303a91;
  /* 10303a8a cmp eax, 0x19930521 */ { u32 a_ = eax, b_ = 0x19930521u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10303a8f jne 0x10303ab8 */ if (!ZF_) goto L_10303ab8;
L_10303a91:;
  /* 10303a91 cmp dword ptr [ebp - 0x48], 0 */ { const u32 m_ = (u32)(ebp + 0xffffffb8u); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10303a95 jne 0x10303ab8 */ if (!ZF_) goto L_10303ab8;
  /* 10303a97 cmp dword ptr [ebp - 0x20], 0 */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10303a9b je 0x10303ab8 */ if (ZF_) goto L_10303ab8;
  /* 10303a9d push dword ptr [esi + 0x18] */ { const u32 m_ = (u32)(esi + 0x18u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10303aa0 call 0x10302ed7 */ esp -= 4; M32(esp) = 0x10303aa5u; SAVEALL; F_10302ed7(c); ABI_CHECK(0x10302ed7u, 0x10303aa0u); RETCHK(0x10303aa5u, 0x10303aa0u); LOADALL;
  /* 10303aa5 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10303aa6 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10303aa8 je 0x10303ab8 */ if (ZF_) goto L_10303ab8;
  /* 10303aaa call 0x1030304a */ esp -= 4; M32(esp) = 0x10303aafu; SAVEALL; F_1030304a(c); ABI_CHECK(0x1030304au, 0x10303aaau); RETCHK(0x10303aafu, 0x10303aaau); LOADALL;
  /* 10303aaf push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10303ab0 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10303ab1 call 0x10303891 */ esp -= 4; M32(esp) = 0x10303ab6u; SAVEALL; F_10303891(c); ABI_CHECK(0x10303891u, 0x10303ab1u); RETCHK(0x10303ab6u, 0x10303ab1u); LOADALL;
  /* 10303ab6 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10303ab7 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_10303ab8:;
  /* 10303ab8 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10303ab9(CPU *c) {
  NATIVE_HOOK(0x10303ab9u) REGS; LOADALL;
L_10303ab9:;
  /* 10303ab9 push 8 */ { u32 v_ = 0x8u; esp -= 4; M32(esp) = v_; }
  /* 10303abb push 0x103093d0 */ { u32 v_ = 0x103093d0u; esp -= 4; M32(esp) = v_; }
  /* 10303ac0 call 0x10303548 */ esp -= 4; M32(esp) = 0x10303ac5u; SAVEALL; F_10303548(c); ABI_CHECK(0x10303548u, 0x10303ac0u); RETCHK(0x10303ac5u, 0x10303ac0u); LOADALL;
  /* 10303ac5 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 10303ac7 mov eax, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); eax = (u32)(M32(m_)); }
  /* 10303aca mov edi, edx */ { edi = (u32)(edx); }
  /* 10303acc mov ebx, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); ebx = (u32)(M32(m_)); }
  /* 10303acf mov ecx, dword ptr [eax + 4] */ { const u32 m_ = (u32)(eax + 0x4u); ecx = (u32)(M32(m_)); }
  /* 10303ad2 test ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10303ad4 je 0x10303c23 */ if (ZF_) goto L_10303c23;
  /* 10303ada cmp byte ptr [ecx + 8], 0 */ { const u32 m_ = (u32)(ecx + 0x8u); u32 a_ = M8(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 10303ade je 0x10303c23 */ if (ZF_) goto L_10303c23;
  /* 10303ae4 mov ecx, dword ptr [eax + 8] */ { const u32 m_ = (u32)(eax + 0x8u); ecx = (u32)(M32(m_)); }
  /* 10303ae7 test ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10303ae9 jne 0x10303af5 */ if (!ZF_) goto L_10303af5;
  /* 10303aeb test byte ptr [eax + 3], 0x80 */ { const u32 m_ = (u32)(eax + 0x3u); u32 a_ = M8(m_), b_ = 0x80u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10303aef je 0x10303c23 */ if (ZF_) goto L_10303c23;
L_10303af5:;
  /* 10303af5 mov eax, dword ptr [eax] */ { const u32 m_ = (u32)(eax); eax = (u32)(M32(m_)); }
  /* 10303af7 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10303af9 js 0x10303aff */ if (SF_) goto L_10303aff;
  /* 10303afb lea edi, [ecx + edi + 0xc] */ edi = (u32)((u32)(ecx + edi + 0xcu));
L_10303aff:;
  /* 10303aff and dword ptr [ebp - 4], 0 */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 10303b03 push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 10303b05 push dword ptr [ebx + 0x18] */ { const u32 m_ = (u32)(ebx + 0x18u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10303b08 test al, 8 */ { u32 a_ = (eax & 0xffu), b_ = 0x8u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10303b0a je 0x10303b41 */ if (ZF_) goto L_10303b41;
  /* 10303b0c call 0x103063c8 */ esp -= 4; M32(esp) = 0x10303b11u; SAVEALL; F_103063c8(c); ABI_CHECK(0x103063c8u, 0x10303b0cu); RETCHK(0x10303b11u, 0x10303b0cu); LOADALL;
  /* 10303b11 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10303b12 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10303b13 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10303b15 je 0x10303c1a */ if (ZF_) goto L_10303c1a;
  /* 10303b1b push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 10303b1d push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10303b1e call 0x103063e4 */ esp -= 4; M32(esp) = 0x10303b23u; SAVEALL; F_103063e4(c); ABI_CHECK(0x103063e4u, 0x10303b1eu); RETCHK(0x10303b23u, 0x10303b1eu); LOADALL;
  /* 10303b23 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10303b24 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10303b25 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10303b27 je 0x10303c1a */ if (ZF_) goto L_10303c1a;
  /* 10303b2d mov eax, dword ptr [ebx + 0x18] */ { const u32 m_ = (u32)(ebx + 0x18u); eax = (u32)(M32(m_)); }
  /* 10303b30 mov dword ptr [edi], eax */ { const u32 m_ = (u32)(edi); M32(m_) = (u32)(eax); }
L_10303b32:;
  /* 10303b32 lea ecx, [esi + 8] */ ecx = (u32)((u32)(esi + 0x8u));
  /* 10303b35 call 0x103038d6 */ esp -= 4; M32(esp) = 0x10303b3au; SAVEALL; F_103038d6(c); ABI_CHECK(0x103038d6u, 0x10303b35u); RETCHK(0x10303b3au, 0x10303b35u); LOADALL;
  /* 10303b3a mov dword ptr [edi], eax */ { const u32 m_ = (u32)(edi); M32(m_) = (u32)(eax); }
  /* 10303b3c jmp 0x10303c1f */ goto L_10303c1f;
L_10303b41:;
  /* 10303b41 test byte ptr [esi], 1 */ { const u32 m_ = (u32)(esi); u32 a_ = M8(m_), b_ = 0x1u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10303b44 je 0x10303b8c */ if (ZF_) goto L_10303b8c;
  /* 10303b46 call 0x103063c8 */ esp -= 4; M32(esp) = 0x10303b4bu; SAVEALL; F_103063c8(c); ABI_CHECK(0x103063c8u, 0x10303b46u); RETCHK(0x10303b4bu, 0x10303b46u); LOADALL;
  /* 10303b4b pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10303b4c pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10303b4d test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10303b4f je 0x10303c1a */ if (ZF_) goto L_10303c1a;
  /* 10303b55 push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 10303b57 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10303b58 call 0x103063e4 */ esp -= 4; M32(esp) = 0x10303b5du; SAVEALL; F_103063e4(c); ABI_CHECK(0x103063e4u, 0x10303b58u); RETCHK(0x10303b5du, 0x10303b58u); LOADALL;
  /* 10303b5d pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10303b5e pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10303b5f test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10303b61 je 0x10303c1a */ if (ZF_) goto L_10303c1a;
  /* 10303b67 push dword ptr [esi + 0x14] */ { const u32 m_ = (u32)(esi + 0x14u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10303b6a push dword ptr [ebx + 0x18] */ { const u32 m_ = (u32)(ebx + 0x18u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10303b6d push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10303b6e call 0x10306420 */ esp -= 4; M32(esp) = 0x10303b73u; SAVEALL; F_10306420(c); ABI_CHECK(0x10306420u, 0x10303b6eu); RETCHK(0x10303b73u, 0x10303b6eu); LOADALL;
  /* 10303b73 add esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10303b76 cmp dword ptr [esi + 0x14], 4 */ { const u32 m_ = (u32)(esi + 0x14u); u32 a_ = M32(m_), b_ = 0x4u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10303b7a jne 0x10303c1f */ if (!ZF_) goto L_10303c1f;
  /* 10303b80 mov eax, dword ptr [edi] */ { const u32 m_ = (u32)(edi); eax = (u32)(M32(m_)); }
  /* 10303b82 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10303b84 je 0x10303c1f */ if (ZF_) goto L_10303c1f;
  /* 10303b8a jmp 0x10303b32 */ goto L_10303b32;
L_10303b8c:;
  /* 10303b8c cmp dword ptr [esi + 0x18], 0 */ { const u32 m_ = (u32)(esi + 0x18u); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10303b90 jne 0x10303bc5 */ if (!ZF_) goto L_10303bc5;
  /* 10303b92 call 0x103063c8 */ esp -= 4; M32(esp) = 0x10303b97u; SAVEALL; F_103063c8(c); ABI_CHECK(0x103063c8u, 0x10303b92u); RETCHK(0x10303b97u, 0x10303b92u); LOADALL;
  /* 10303b97 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10303b98 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10303b99 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10303b9b je 0x10303c1a */ if (ZF_) goto L_10303c1a;
  /* 10303b9d push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 10303b9f push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10303ba0 call 0x103063e4 */ esp -= 4; M32(esp) = 0x10303ba5u; SAVEALL; F_103063e4(c); ABI_CHECK(0x103063e4u, 0x10303ba0u); RETCHK(0x10303ba5u, 0x10303ba0u); LOADALL;
  /* 10303ba5 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10303ba6 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10303ba7 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10303ba9 je 0x10303c1a */ if (ZF_) goto L_10303c1a;
  /* 10303bab push dword ptr [esi + 0x14] */ { const u32 m_ = (u32)(esi + 0x14u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10303bae lea ecx, [esi + 8] */ ecx = (u32)((u32)(esi + 0x8u));
  /* 10303bb1 mov eax, dword ptr [ebx + 0x18] */ { const u32 m_ = (u32)(ebx + 0x18u); eax = (u32)(M32(m_)); }
  /* 10303bb4 call 0x103038d6 */ esp -= 4; M32(esp) = 0x10303bb9u; SAVEALL; F_103038d6(c); ABI_CHECK(0x103038d6u, 0x10303bb4u); RETCHK(0x10303bb9u, 0x10303bb4u); LOADALL;
  /* 10303bb9 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10303bba push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10303bbb call 0x10306420 */ esp -= 4; M32(esp) = 0x10303bc0u; SAVEALL; F_10306420(c); ABI_CHECK(0x10306420u, 0x10303bbbu); RETCHK(0x10303bc0u, 0x10303bbbu); LOADALL;
  /* 10303bc0 add esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10303bc3 jmp 0x10303c1f */ goto L_10303c1f;
L_10303bc5:;
  /* 10303bc5 call 0x103063c8 */ esp -= 4; M32(esp) = 0x10303bcau; SAVEALL; F_103063c8(c); ABI_CHECK(0x103063c8u, 0x10303bc5u); RETCHK(0x10303bcau, 0x10303bc5u); LOADALL;
  /* 10303bca pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10303bcb pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10303bcc test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10303bce je 0x10303c1a */ if (ZF_) goto L_10303c1a;
  /* 10303bd0 push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 10303bd2 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10303bd3 call 0x103063e4 */ esp -= 4; M32(esp) = 0x10303bd8u; SAVEALL; F_103063e4(c); ABI_CHECK(0x103063e4u, 0x10303bd3u); RETCHK(0x10303bd8u, 0x10303bd3u); LOADALL;
  /* 10303bd8 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10303bd9 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10303bda test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10303bdc je 0x10303c1a */ if (ZF_) goto L_10303c1a;
  /* 10303bde push dword ptr [esi + 0x18] */ { const u32 m_ = (u32)(esi + 0x18u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10303be1 call 0x10306400 */ esp -= 4; M32(esp) = 0x10303be6u; SAVEALL; F_10306400(c); ABI_CHECK(0x10306400u, 0x10303be1u); RETCHK(0x10303be6u, 0x10303be1u); LOADALL;
  /* 10303be6 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10303be7 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10303be9 je 0x10303c1a */ if (ZF_) goto L_10303c1a;
  /* 10303beb mov eax, dword ptr [ebx + 0x18] */ { const u32 m_ = (u32)(ebx + 0x18u); eax = (u32)(M32(m_)); }
  /* 10303bee lea ecx, [esi + 8] */ ecx = (u32)((u32)(esi + 0x8u));
  /* 10303bf1 test byte ptr [esi], 4 */ { const u32 m_ = (u32)(esi); u32 a_ = M8(m_), b_ = 0x4u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10303bf4 je 0x10303c09 */ if (ZF_) goto L_10303c09;
  /* 10303bf6 push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 10303bf8 call 0x103038d6 */ esp -= 4; M32(esp) = 0x10303bfdu; SAVEALL; F_103038d6(c); ABI_CHECK(0x103038d6u, 0x10303bf8u); RETCHK(0x10303bfdu, 0x10303bf8u); LOADALL;
  /* 10303bfd push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10303bfe push dword ptr [esi + 0x18] */ { const u32 m_ = (u32)(esi + 0x18u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10303c01 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10303c02 call 0x10302bf2 */ esp -= 4; M32(esp) = 0x10303c07u; SAVEALL; F_10302bf2(c); ABI_CHECK(0x10302bf2u, 0x10303c02u); RETCHK(0x10303c07u, 0x10303c02u); LOADALL;
  /* 10303c07 jmp 0x10303c1f */ goto L_10303c1f;
L_10303c09:;
  /* 10303c09 call 0x103038d6 */ esp -= 4; M32(esp) = 0x10303c0eu; SAVEALL; F_103038d6(c); ABI_CHECK(0x103038d6u, 0x10303c09u); RETCHK(0x10303c0eu, 0x10303c09u); LOADALL;
  /* 10303c0e push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10303c0f push dword ptr [esi + 0x18] */ { const u32 m_ = (u32)(esi + 0x18u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10303c12 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10303c13 call 0x10302bf2 */ esp -= 4; M32(esp) = 0x10303c18u; SAVEALL; F_10302bf2(c); ABI_CHECK(0x10302bf2u, 0x10303c13u); RETCHK(0x10303c18u, 0x10303c13u); LOADALL;
  /* 10303c18 jmp 0x10303c1f */ goto L_10303c1f;
L_10303c1a:;
  /* 10303c1a call 0x10304344 */ esp -= 4; M32(esp) = 0x10303c1fu; SAVEALL; F_10304344(c); ABI_CHECK(0x10304344u, 0x10303c1au); RETCHK(0x10303c1fu, 0x10303c1au); LOADALL;
L_10303c1f:;
  /* 10303c1f or dword ptr [ebp - 4], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
L_10303c23:;
  /* 10303c23 call 0x10303583 */ esp -= 4; M32(esp) = 0x10303c28u; SAVEALL; F_10303583(c); ABI_CHECK(0x10303583u, 0x10303c23u); RETCHK(0x10303c28u, 0x10303c23u); LOADALL;
  /* 10303c28 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10303c29(CPU *c) {
  NATIVE_HOOK(0x10303c29u) REGS; LOADALL;
L_10303c29:;
  /* 10303c29 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10303c2b inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10303c2c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10303c2d(CPU *c) {
  NATIVE_HOOK(0x10303c2du) REGS; LOADALL;
L_10303c2d:;
  /* 10303c2d mov esp, dword ptr [ebp - 0x18] */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); esp = (u32)(M32(m_)); }
  /* 10303c30 jmp 0x1030430f */ SAVEALL; F_1030430f(c); return;
}

void F_10303c35(CPU *c) {
  NATIVE_HOOK(0x10303c35u) REGS; LOADALL;
L_10303c35:;
  /* 10303c35 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10303c36 mov ebp, esp */ { ebp = (u32)(esp); }
  /* 10303c38 test ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10303c3a je 0x10303c49 */ if (ZF_) goto L_10303c49;
  /* 10303c3c push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10303c3d push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10303c40 mov edx, esi */ { edx = (u32)(esi); }
  /* 10303c42 call 0x10303ab9 */ esp -= 4; M32(esp) = 0x10303c47u; SAVEALL; F_10303ab9(c); ABI_CHECK(0x10303ab9u, 0x10303c42u); RETCHK(0x10303c47u, 0x10303c42u); LOADALL;
  /* 10303c47 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10303c48 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_10303c49:;
  /* 10303c49 cmp dword ptr [ebp + 0x1c], 0 */ { const u32 m_ = (u32)(ebp + 0x1cu); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10303c4d push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10303c50 jne 0x10303c55 */ if (!ZF_) goto L_10303c55;
  /* 10303c52 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10303c53 jmp 0x10303c58 */ goto L_10303c58;
L_10303c55:;
  /* 10303c55 push dword ptr [ebp + 0x1c] */ { const u32 m_ = (u32)(ebp + 0x1cu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
L_10303c58:;
  /* 10303c58 call 0x10302bf9 */ esp -= 4; M32(esp) = 0x10303c5du; SAVEALL; F_10302bf9(c); ABI_CHECK(0x10302bf9u, 0x10303c58u); RETCHK(0x10303c5du, 0x10303c58u); LOADALL;
  /* 10303c5d push dword ptr [edi] */ { const u32 m_ = (u32)(edi); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10303c5f push dword ptr [ebp + 0x14] */ { const u32 m_ = (u32)(ebp + 0x14u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10303c62 push dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10303c65 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10303c66 call 0x103037c3 */ esp -= 4; M32(esp) = 0x10303c6bu; SAVEALL; F_103037c3(c); ABI_CHECK(0x103037c3u, 0x10303c66u); RETCHK(0x10303c6bu, 0x10303c66u); LOADALL;
  /* 10303c6b mov eax, dword ptr [edi + 4] */ { const u32 m_ = (u32)(edi + 0x4u); eax = (u32)(M32(m_)); }
  /* 10303c6e push 0x100 */ { u32 v_ = 0x100u; esp -= 4; M32(esp) = v_; }
  /* 10303c73 push dword ptr [ebp + 0x18] */ { const u32 m_ = (u32)(ebp + 0x18u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10303c76 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10303c77 push dword ptr [ebp + 0x14] */ { const u32 m_ = (u32)(ebp + 0x14u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10303c7a mov dword ptr [esi + 8], eax */ { const u32 m_ = (u32)(esi + 0x8u); M32(m_) = (u32)(eax); }
  /* 10303c7d push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10303c80 mov ecx, dword ptr [ebx + 0xc] */ { const u32 m_ = (u32)(ebx + 0xcu); ecx = (u32)(M32(m_)); }
  /* 10303c83 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10303c84 push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10303c87 call 0x103038f5 */ esp -= 4; M32(esp) = 0x10303c8cu; SAVEALL; F_103038f5(c); ABI_CHECK(0x103038f5u, 0x10303c87u); RETCHK(0x10303c8cu, 0x10303c87u); LOADALL;
  /* 10303c8c add esp, 0x28 */ { u32 a_ = esp, b_ = 0x28u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10303c8f test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10303c91 je 0x10303c9a */ if (ZF_) goto L_10303c9a;
  /* 10303c93 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10303c94 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10303c95 call 0x10302bc2 */ esp -= 4; M32(esp) = 0x10303c9au; SAVEALL; F_10302bc2(c); ABI_CHECK(0x10302bc2u, 0x10303c95u); RETCHK(0x10303c9au, 0x10303c95u); LOADALL;
L_10303c9a:;
  /* 10303c9a pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 10303c9b ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10303c9c(CPU *c) {
  NATIVE_HOOK(0x10303c9cu) REGS; LOADALL;
L_10303c9c:;
  /* 10303c9c push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10303c9d mov ebp, esp */ { ebp = (u32)(esp); }
  /* 10303c9f push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10303ca0 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10303ca1 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10303ca2 mov esi, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); esi = (u32)(M32(m_)); }
  /* 10303ca5 cmp dword ptr [esi], 0x80000003 */ { const u32 m_ = (u32)(esi); u32 a_ = M32(m_), b_ = 0x80000003u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10303cab je 0x10303d57 */ if (ZF_) goto L_10303d57;
  /* 10303cb1 call 0x10304039 */ esp -= 4; M32(esp) = 0x10303cb6u; SAVEALL; F_10304039(c); ABI_CHECK(0x10304039u, 0x10303cb1u); RETCHK(0x10303cb6u, 0x10303cb1u); LOADALL;
  /* 10303cb6 cmp dword ptr [eax + 0x74], 0 */ { const u32 m_ = (u32)(eax + 0x74u); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10303cba je 0x10303cdb */ if (ZF_) goto L_10303cdb;
  /* 10303cbc push dword ptr [ebp + 0x24] */ { const u32 m_ = (u32)(ebp + 0x24u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10303cbf push dword ptr [ebp + 0x20] */ { const u32 m_ = (u32)(ebp + 0x20u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10303cc2 push dword ptr [ebp + 0x18] */ { const u32 m_ = (u32)(ebp + 0x18u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10303cc5 push dword ptr [ebp + 0x14] */ { const u32 m_ = (u32)(ebp + 0x14u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10303cc8 push dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10303ccb push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10303cce push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10303ccf call 0x10302cbc */ esp -= 4; M32(esp) = 0x10303cd4u; SAVEALL; F_10302cbc(c); ABI_CHECK(0x10302cbcu, 0x10303ccfu); RETCHK(0x10303cd4u, 0x10303ccfu); LOADALL;
  /* 10303cd4 add esp, 0x1c */ { u32 a_ = esp, b_ = 0x1cu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10303cd7 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10303cd9 jne 0x10303d57 */ if (!ZF_) goto L_10303d57;
L_10303cdb:;
  /* 10303cdb mov esi, dword ptr [ebp + 0x1c] */ { const u32 m_ = (u32)(ebp + 0x1cu); esi = (u32)(M32(m_)); }
  /* 10303cde push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10303cdf lea eax, [ebp - 8] */ eax = (u32)((u32)(ebp + 0xfffffff8u));
  /* 10303ce2 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10303ce3 lea eax, [ebp - 4] */ eax = (u32)((u32)(ebp + 0xfffffffcu));
  /* 10303ce6 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10303ce7 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10303ce8 push dword ptr [ebp + 0x20] */ { const u32 m_ = (u32)(ebp + 0x20u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10303ceb push dword ptr [ebp + 0x18] */ { const u32 m_ = (u32)(ebp + 0x18u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10303cee call 0x10302e35 */ esp -= 4; M32(esp) = 0x10303cf3u; SAVEALL; F_10302e35(c); ABI_CHECK(0x10302e35u, 0x10303ceeu); RETCHK(0x10303cf3u, 0x10303ceeu); LOADALL;
  /* 10303cf3 mov edi, eax */ { edi = (u32)(eax); }
  /* 10303cf5 mov eax, dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); eax = (u32)(M32(m_)); }
  /* 10303cf8 add esp, 0x14 */ { u32 a_ = esp, b_ = 0x14u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10303cfb cmp eax, dword ptr [ebp - 8] */ { const u32 m_ = (u32)(ebp + 0xfffffff8u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10303cfe jae 0x10303d56 */ if (!CF_) goto L_10303d56;
  /* 10303d00 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
L_10303d01:;
  /* 10303d01 cmp esi, dword ptr [edi] */ { const u32 m_ = (u32)(edi); u32 a_ = esi, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10303d03 jl 0x10303d47 */ if (LT_) goto L_10303d47;
  /* 10303d05 cmp esi, dword ptr [edi + 4] */ { const u32 m_ = (u32)(edi + 0x4u); u32 a_ = esi, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10303d08 jg 0x10303d47 */ if (!(ZF_|LT_)) goto L_10303d47;
  /* 10303d0a mov eax, dword ptr [edi + 0xc] */ { const u32 m_ = (u32)(edi + 0xcu); eax = (u32)(M32(m_)); }
  /* 10303d0d mov ecx, dword ptr [edi + 0x10] */ { const u32 m_ = (u32)(edi + 0x10u); ecx = (u32)(M32(m_)); }
  /* 10303d10 shl eax, 4 */ { u32 n_ = (4u) & 31u; if (n_) { u32 a_ = eax; u32 r_ = (n_ < 32u ? (a_ << n_) : 0u) & 0xffffffffu; u32 cf_ = n_ <= 32u ? (a_ >> (32u - n_)) & 1u : 0u; u32 of_ = ((r_ >> 31) & 1u) ^ cf_; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); eax = (u32)(r_); } }
  /* 10303d13 add eax, ecx */ { u32 a_ = eax, b_ = ecx; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 10303d15 mov ecx, dword ptr [eax - 0xc] */ { const u32 m_ = (u32)(eax + 0xfffffff4u); ecx = (u32)(M32(m_)); }
  /* 10303d18 test ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10303d1a je 0x10303d22 */ if (ZF_) goto L_10303d22;
  /* 10303d1c cmp byte ptr [ecx + 8], 0 */ { const u32 m_ = (u32)(ecx + 0x8u); u32 a_ = M8(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 10303d20 jne 0x10303d47 */ if (!ZF_) goto L_10303d47;
L_10303d22:;
  /* 10303d22 push dword ptr [ebp + 0x24] */ { const u32 m_ = (u32)(ebp + 0x24u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10303d25 mov esi, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); esi = (u32)(M32(m_)); }
  /* 10303d28 push dword ptr [ebp + 0x20] */ { const u32 m_ = (u32)(ebp + 0x20u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10303d2b lea ebx, [eax - 0x10] */ ebx = (u32)((u32)(eax + 0xfffffff0u));
  /* 10303d2e push dword ptr [ebp + 0x18] */ { const u32 m_ = (u32)(ebp + 0x18u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10303d31 xor ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
  /* 10303d33 push dword ptr [ebp + 0x14] */ { const u32 m_ = (u32)(ebp + 0x14u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10303d36 push dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10303d39 push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10303d3c call 0x10303c35 */ esp -= 4; M32(esp) = 0x10303d41u; SAVEALL; F_10303c35(c); ABI_CHECK(0x10303c35u, 0x10303d3cu); RETCHK(0x10303d41u, 0x10303d3cu); LOADALL;
  /* 10303d41 mov esi, dword ptr [ebp + 0x1c] */ { const u32 m_ = (u32)(ebp + 0x1cu); esi = (u32)(M32(m_)); }
  /* 10303d44 add esp, 0x18 */ { u32 a_ = esp, b_ = 0x18u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
L_10303d47:;
  /* 10303d47 inc dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_); u32 r_ = (a_ + 1u) & 0xffffffffu; M32(m_) = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10303d4a mov eax, dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); eax = (u32)(M32(m_)); }
  /* 10303d4d add edi, 0x14 */ { u32 a_ = edi, b_ = 0x14u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10303d50 cmp eax, dword ptr [ebp - 8] */ { const u32 m_ = (u32)(ebp + 0xfffffff8u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10303d53 jb 0x10303d01 */ if (CF_) goto L_10303d01;
  /* 10303d55 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
L_10303d56:;
  /* 10303d56 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
L_10303d57:;
  /* 10303d57 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10303d58 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10303d59 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10303d5a(CPU *c) {
  NATIVE_HOOK(0x10303d5au) REGS; LOADALL;
L_10303d5a:;
  /* 10303d5a push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10303d5b mov ebp, esp */ { ebp = (u32)(esp); }
  /* 10303d5d sub esp, 0x24 */ { u32 a_ = esp, b_ = 0x24u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10303d60 mov eax, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); eax = (u32)(M32(m_)); }
  /* 10303d63 mov eax, dword ptr [eax + 8] */ { const u32 m_ = (u32)(eax + 0x8u); eax = (u32)(M32(m_)); }
  /* 10303d66 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10303d69 mov byte ptr [ebp - 1], 0 */ { const u32 m_ = (u32)(ebp + 0xffffffffu); M8(m_) = (u8)(0x0u); }
  /* 10303d6d mov dword ptr [ebp - 0x1c], eax */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); M32(m_) = (u32)(eax); }
  /* 10303d70 jl 0x10303d7a */ if (LT_) goto L_10303d7a;
  /* 10303d72 mov ecx, dword ptr [ebp + 0x18] */ { const u32 m_ = (u32)(ebp + 0x18u); ecx = (u32)(M32(m_)); }
  /* 10303d75 cmp eax, dword ptr [ecx + 4] */ { const u32 m_ = (u32)(ecx + 0x4u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10303d78 jl 0x10303d7f */ if (LT_) goto L_10303d7f;
L_10303d7a:;
  /* 10303d7a call 0x10304344 */ esp -= 4; M32(esp) = 0x10303d7fu; SAVEALL; F_10304344(c); ABI_CHECK(0x10304344u, 0x10303d7au); RETCHK(0x10303d7fu, 0x10303d7au); LOADALL;
L_10303d7f:;
  /* 10303d7f push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10303d80 mov ebx, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); ebx = (u32)(M32(m_)); }
  /* 10303d83 cmp dword ptr [ebx], 0xe06d7363 */ { const u32 m_ = (u32)(ebx); u32 a_ = M32(m_), b_ = 0xe06d7363u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10303d89 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10303d8a push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10303d8b jne 0x10303f33 */ if (!ZF_) goto L_10303f33;
  /* 10303d91 cmp dword ptr [ebx + 0x10], 3 */ { const u32 m_ = (u32)(ebx + 0x10u); u32 a_ = M32(m_), b_ = 0x3u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10303d95 mov edi, 0x19930520 */ { edi = (u32)(0x19930520u); }
  /* 10303d9a jne 0x10303e27 */ if (!ZF_) goto L_10303e27;
  /* 10303da0 mov eax, dword ptr [ebx + 0x14] */ { const u32 m_ = (u32)(ebx + 0x14u); eax = (u32)(M32(m_)); }
  /* 10303da3 cmp eax, edi */ { u32 a_ = eax, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10303da5 je 0x10303dae */ if (ZF_) goto L_10303dae;
  /* 10303da7 cmp eax, 0x19930521 */ { u32 a_ = eax, b_ = 0x19930521u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10303dac jne 0x10303e27 */ if (!ZF_) goto L_10303e27;
L_10303dae:;
  /* 10303dae cmp dword ptr [ebx + 0x1c], 0 */ { const u32 m_ = (u32)(ebx + 0x1cu); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10303db2 jne 0x10303e27 */ if (!ZF_) goto L_10303e27;
  /* 10303db4 call 0x10304039 */ esp -= 4; M32(esp) = 0x10303db9u; SAVEALL; F_10304039(c); ABI_CHECK(0x10304039u, 0x10303db4u); RETCHK(0x10303db9u, 0x10303db4u); LOADALL;
  /* 10303db9 cmp dword ptr [eax + 0x7c], 0 */ { const u32 m_ = (u32)(eax + 0x7cu); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10303dbd je 0x10303f2b */ if (ZF_) goto L_10303f2b;
  /* 10303dc3 call 0x10304039 */ esp -= 4; M32(esp) = 0x10303dc8u; SAVEALL; F_10304039(c); ABI_CHECK(0x10304039u, 0x10303dc3u); RETCHK(0x10303dc8u, 0x10303dc3u); LOADALL;
  /* 10303dc8 mov esi, dword ptr [eax + 0x7c] */ { const u32 m_ = (u32)(eax + 0x7cu); esi = (u32)(M32(m_)); }
  /* 10303dcb mov dword ptr [ebp + 8], esi */ { const u32 m_ = (u32)(ebp + 0x8u); M32(m_) = (u32)(esi); }
  /* 10303dce call 0x10304039 */ esp -= 4; M32(esp) = 0x10303dd3u; SAVEALL; F_10304039(c); ABI_CHECK(0x10304039u, 0x10303dceu); RETCHK(0x10303dd3u, 0x10303dceu); LOADALL;
  /* 10303dd3 mov eax, dword ptr [eax + 0x80] */ { const u32 m_ = (u32)(eax + 0x80u); eax = (u32)(M32(m_)); }
  /* 10303dd9 push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 10303ddb push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10303ddc mov dword ptr [ebp + 0x10], eax */ { const u32 m_ = (u32)(ebp + 0x10u); M32(m_) = (u32)(eax); }
  /* 10303ddf mov byte ptr [ebp - 1], 1 */ { const u32 m_ = (u32)(ebp + 0xffffffffu); M8(m_) = (u8)(0x1u); }
  /* 10303de3 call 0x103063c8 */ esp -= 4; M32(esp) = 0x10303de8u; SAVEALL; F_103063c8(c); ABI_CHECK(0x103063c8u, 0x10303de3u); RETCHK(0x10303de8u, 0x10303de3u); LOADALL;
  /* 10303de8 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10303dea pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10303deb pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10303dec jne 0x10303df3 */ if (!ZF_) goto L_10303df3;
  /* 10303dee call 0x10304344 */ esp -= 4; M32(esp) = 0x10303df3u; SAVEALL; F_10304344(c); ABI_CHECK(0x10304344u, 0x10303deeu); RETCHK(0x10303df3u, 0x10303deeu); LOADALL;
L_10303df3:;
  /* 10303df3 cmp dword ptr [esi], 0xe06d7363 */ { const u32 m_ = (u32)(esi); u32 a_ = M32(m_), b_ = 0xe06d7363u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10303df9 jne 0x10303f30 */ if (!ZF_) goto L_10303f30;
  /* 10303dff mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10303e02 cmp dword ptr [eax + 0x10], 3 */ { const u32 m_ = (u32)(eax + 0x10u); u32 a_ = M32(m_), b_ = 0x3u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10303e06 jne 0x10303e24 */ if (!ZF_) goto L_10303e24;
  /* 10303e08 mov eax, dword ptr [eax + 0x14] */ { const u32 m_ = (u32)(eax + 0x14u); eax = (u32)(M32(m_)); }
  /* 10303e0b cmp eax, edi */ { u32 a_ = eax, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10303e0d je 0x10303e16 */ if (ZF_) goto L_10303e16;
  /* 10303e0f cmp eax, 0x19930521 */ { u32 a_ = eax, b_ = 0x19930521u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10303e14 jne 0x10303e24 */ if (!ZF_) goto L_10303e24;
L_10303e16:;
  /* 10303e16 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10303e19 cmp dword ptr [eax + 0x1c], 0 */ { const u32 m_ = (u32)(eax + 0x1cu); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10303e1d jne 0x10303e24 */ if (!ZF_) goto L_10303e24;
  /* 10303e1f call 0x10304344 */ esp -= 4; M32(esp) = 0x10303e24u; SAVEALL; F_10304344(c); ABI_CHECK(0x10304344u, 0x10303e1fu); RETCHK(0x10303e24u, 0x10303e1fu); LOADALL;
L_10303e24:;
  /* 10303e24 mov ebx, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); ebx = (u32)(M32(m_)); }
L_10303e27:;
  /* 10303e27 cmp dword ptr [ebx], 0xe06d7363 */ { const u32 m_ = (u32)(ebx); u32 a_ = M32(m_), b_ = 0xe06d7363u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10303e2d jne 0x10303f33 */ if (!ZF_) goto L_10303f33;
  /* 10303e33 cmp dword ptr [ebx + 0x10], 3 */ { const u32 m_ = (u32)(ebx + 0x10u); u32 a_ = M32(m_), b_ = 0x3u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10303e37 jne 0x10303f33 */ if (!ZF_) goto L_10303f33;
  /* 10303e3d mov eax, dword ptr [ebx + 0x14] */ { const u32 m_ = (u32)(ebx + 0x14u); eax = (u32)(M32(m_)); }
  /* 10303e40 cmp eax, edi */ { u32 a_ = eax, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10303e42 je 0x10303e4f */ if (ZF_) goto L_10303e4f;
  /* 10303e44 cmp eax, 0x19930521 */ { u32 a_ = eax, b_ = 0x19930521u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10303e49 jne 0x10303f33 */ if (!ZF_) goto L_10303f33;
L_10303e4f:;
  /* 10303e4f mov esi, dword ptr [ebp - 0x1c] */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); esi = (u32)(M32(m_)); }
  /* 10303e52 lea eax, [ebp - 0x20] */ eax = (u32)((u32)(ebp + 0xffffffe0u));
  /* 10303e55 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10303e56 lea eax, [ebp - 0xc] */ eax = (u32)((u32)(ebp + 0xfffffff4u));
  /* 10303e59 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10303e5a push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10303e5b push dword ptr [ebp + 0x20] */ { const u32 m_ = (u32)(ebp + 0x20u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10303e5e push dword ptr [ebp + 0x18] */ { const u32 m_ = (u32)(ebp + 0x18u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10303e61 call 0x10302e35 */ esp -= 4; M32(esp) = 0x10303e66u; SAVEALL; F_10302e35(c); ABI_CHECK(0x10302e35u, 0x10303e61u); RETCHK(0x10303e66u, 0x10303e61u); LOADALL;
  /* 10303e66 mov ecx, dword ptr [ebp - 0xc] */ { const u32 m_ = (u32)(ebp + 0xfffffff4u); ecx = (u32)(M32(m_)); }
  /* 10303e69 add esp, 0x14 */ { u32 a_ = esp, b_ = 0x14u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10303e6c cmp ecx, dword ptr [ebp - 0x20] */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); u32 a_ = ecx, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10303e6f mov dword ptr [ebp - 8], eax */ { const u32 m_ = (u32)(ebp + 0xfffffff8u); M32(m_) = (u32)(eax); }
  /* 10303e72 jae 0x10303f1b */ if (!CF_) goto L_10303f1b;
  /* 10303e78 jmp 0x10303e7d */ goto L_10303e7d;
L_10303e7a:;
  /* 10303e7a mov esi, dword ptr [ebp - 0x1c] */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); esi = (u32)(M32(m_)); }
L_10303e7d:;
  /* 10303e7d cmp dword ptr [eax], esi */ { const u32 m_ = (u32)(eax); u32 a_ = M32(m_), b_ = esi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10303e7f jg 0x10303f06 */ if (!(ZF_|LT_)) goto L_10303f06;
  /* 10303e85 cmp esi, dword ptr [eax + 4] */ { const u32 m_ = (u32)(eax + 0x4u); u32 a_ = esi, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10303e88 jg 0x10303f06 */ if (!(ZF_|LT_)) goto L_10303f06;
  /* 10303e8a mov ecx, dword ptr [eax + 0xc] */ { const u32 m_ = (u32)(eax + 0xcu); ecx = (u32)(M32(m_)); }
  /* 10303e8d test ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10303e8f mov esi, dword ptr [eax + 0x10] */ { const u32 m_ = (u32)(eax + 0x10u); esi = (u32)(M32(m_)); }
  /* 10303e92 mov dword ptr [ebp - 0x18], ecx */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); M32(m_) = (u32)(ecx); }
  /* 10303e95 jle 0x10303f06 */ if ((ZF_|LT_)) goto L_10303f06;
L_10303e97:;
  /* 10303e97 mov ecx, dword ptr [ebx + 0x1c] */ { const u32 m_ = (u32)(ebx + 0x1cu); ecx = (u32)(M32(m_)); }
  /* 10303e9a mov ecx, dword ptr [ecx + 0xc] */ { const u32 m_ = (u32)(ecx + 0xcu); ecx = (u32)(M32(m_)); }
  /* 10303e9d lea edx, [ecx + 4] */ edx = (u32)((u32)(ecx + 0x4u));
  /* 10303ea0 mov ecx, dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); ecx = (u32)(M32(m_)); }
  /* 10303ea2 test ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10303ea4 mov dword ptr [ebp - 0x10], edx */ { const u32 m_ = (u32)(ebp + 0xfffffff0u); M32(m_) = (u32)(edx); }
  /* 10303ea7 mov dword ptr [ebp - 0x14], ecx */ { const u32 m_ = (u32)(ebp + 0xffffffecu); M32(m_) = (u32)(ecx); }
  /* 10303eaa jle 0x10303ed0 */ if ((ZF_|LT_)) goto L_10303ed0;
L_10303eac:;
  /* 10303eac mov eax, dword ptr [ebp - 0x10] */ { const u32 m_ = (u32)(ebp + 0xfffffff0u); eax = (u32)(M32(m_)); }
  /* 10303eaf mov edi, dword ptr [eax] */ { const u32 m_ = (u32)(eax); edi = (u32)(M32(m_)); }
  /* 10303eb1 push dword ptr [ebx + 0x1c] */ { const u32 m_ = (u32)(ebx + 0x1cu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10303eb4 mov dword ptr [ebp - 0x24], edi */ { const u32 m_ = (u32)(ebp + 0xffffffdcu); M32(m_) = (u32)(edi); }
  /* 10303eb7 call 0x10303756 */ esp -= 4; M32(esp) = 0x10303ebcu; SAVEALL; F_10303756(c); ABI_CHECK(0x10303756u, 0x10303eb7u); RETCHK(0x10303ebcu, 0x10303eb7u); LOADALL;
  /* 10303ebc test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10303ebe pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10303ebf jne 0x10303ede */ if (!ZF_) goto L_10303ede;
  /* 10303ec1 dec dword ptr [ebp - 0x14] */ { const u32 m_ = (u32)(ebp + 0xffffffecu); u32 a_ = M32(m_); u32 r_ = (a_ - 1u) & 0xffffffffu; M32(m_) = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 10303ec4 add dword ptr [ebp - 0x10], 4 */ { const u32 m_ = (u32)(ebp + 0xfffffff0u); u32 a_ = M32(m_), b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); M32(m_) = (u32)(r_); }
  /* 10303ec8 cmp dword ptr [ebp - 0x14], eax */ { const u32 m_ = (u32)(ebp + 0xffffffecu); u32 a_ = M32(m_), b_ = eax; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10303ecb jg 0x10303eac */ if (!(ZF_|LT_)) goto L_10303eac;
  /* 10303ecd mov eax, dword ptr [ebp - 8] */ { const u32 m_ = (u32)(ebp + 0xfffffff8u); eax = (u32)(M32(m_)); }
L_10303ed0:;
  /* 10303ed0 dec dword ptr [ebp - 0x18] */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); u32 a_ = M32(m_); u32 r_ = (a_ - 1u) & 0xffffffffu; M32(m_) = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 10303ed3 add esi, 0x10 */ { u32 a_ = esi, b_ = 0x10u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 10303ed6 cmp dword ptr [ebp - 0x18], 0 */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10303eda jg 0x10303e97 */ if (!(ZF_|LT_)) goto L_10303e97;
  /* 10303edc jmp 0x10303f06 */ goto L_10303f06;
L_10303ede:;
  /* 10303ede push dword ptr [ebp + 0x24] */ { const u32 m_ = (u32)(ebp + 0x24u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10303ee1 mov edi, dword ptr [ebp - 8] */ { const u32 m_ = (u32)(ebp + 0xfffffff8u); edi = (u32)(M32(m_)); }
  /* 10303ee4 push dword ptr [ebp + 0x20] */ { const u32 m_ = (u32)(ebp + 0x20u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10303ee7 mov ecx, dword ptr [ebp - 0x24] */ { const u32 m_ = (u32)(ebp + 0xffffffdcu); ecx = (u32)(M32(m_)); }
  /* 10303eea push dword ptr [ebp + 0x18] */ { const u32 m_ = (u32)(ebp + 0x18u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10303eed push dword ptr [ebp + 0x14] */ { const u32 m_ = (u32)(ebp + 0x14u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10303ef0 push dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10303ef3 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10303ef4 mov ebx, esi */ { ebx = (u32)(esi); }
  /* 10303ef6 mov esi, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); esi = (u32)(M32(m_)); }
  /* 10303ef9 call 0x10303c35 */ esp -= 4; M32(esp) = 0x10303efeu; SAVEALL; F_10303c35(c); ABI_CHECK(0x10303c35u, 0x10303ef9u); RETCHK(0x10303efeu, 0x10303ef9u); LOADALL;
  /* 10303efe mov ebx, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); ebx = (u32)(M32(m_)); }
  /* 10303f01 add esp, 0x18 */ { u32 a_ = esp, b_ = 0x18u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10303f04 mov eax, edi */ { eax = (u32)(edi); }
L_10303f06:;
  /* 10303f06 inc dword ptr [ebp - 0xc] */ { const u32 m_ = (u32)(ebp + 0xfffffff4u); u32 a_ = M32(m_); u32 r_ = (a_ + 1u) & 0xffffffffu; M32(m_) = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10303f09 mov ecx, dword ptr [ebp - 0xc] */ { const u32 m_ = (u32)(ebp + 0xfffffff4u); ecx = (u32)(M32(m_)); }
  /* 10303f0c add eax, 0x14 */ { u32 a_ = eax, b_ = 0x14u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 10303f0f cmp ecx, dword ptr [ebp - 0x20] */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); u32 a_ = ecx, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10303f12 mov dword ptr [ebp - 8], eax */ { const u32 m_ = (u32)(ebp + 0xfffffff8u); M32(m_) = (u32)(eax); }
  /* 10303f15 jb 0x10303e7a */ if (CF_) goto L_10303e7a;
L_10303f1b:;
  /* 10303f1b cmp byte ptr [ebp + 0x1c], 0 */ { const u32 m_ = (u32)(ebp + 0x1cu); u32 a_ = M8(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 10303f1f je 0x10303f2b */ if (ZF_) goto L_10303f2b;
  /* 10303f21 push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 10303f23 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10303f24 call 0x10303891 */ esp -= 4; M32(esp) = 0x10303f29u; SAVEALL; F_10303891(c); ABI_CHECK(0x10303891u, 0x10303f24u); RETCHK(0x10303f29u, 0x10303f24u); LOADALL;
  /* 10303f29 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10303f2a pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_10303f2b:;
  /* 10303f2b pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10303f2c pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10303f2d pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10303f2e leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10303f2f ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10303f30:;
  /* 10303f30 mov ebx, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); ebx = (u32)(M32(m_)); }
L_10303f33:;
  /* 10303f33 cmp byte ptr [ebp + 0x1c], 0 */ { const u32 m_ = (u32)(ebp + 0x1cu); u32 a_ = M8(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 10303f37 jne 0x10303f59 */ if (!ZF_) goto L_10303f59;
  /* 10303f39 push dword ptr [ebp + 0x24] */ { const u32 m_ = (u32)(ebp + 0x24u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10303f3c push dword ptr [ebp + 0x20] */ { const u32 m_ = (u32)(ebp + 0x20u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10303f3f push dword ptr [ebp - 0x1c] */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10303f42 push dword ptr [ebp + 0x18] */ { const u32 m_ = (u32)(ebp + 0x18u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10303f45 push dword ptr [ebp + 0x14] */ { const u32 m_ = (u32)(ebp + 0x14u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10303f48 push dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10303f4b push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10303f4e push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10303f4f call 0x10303c9c */ esp -= 4; M32(esp) = 0x10303f54u; SAVEALL; F_10303c9c(c); ABI_CHECK(0x10303c9cu, 0x10303f4fu); RETCHK(0x10303f54u, 0x10303f4fu); LOADALL;
  /* 10303f54 add esp, 0x20 */ { u32 a_ = esp, b_ = 0x20u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10303f57 jmp 0x10303f2b */ goto L_10303f2b;
L_10303f59:;
  /* 10303f59 jmp 0x1030430f */ SAVEALL; F_1030430f(c); return;
}

void F_10303f5e(CPU *c) {
  NATIVE_HOOK(0x10303f5eu) REGS; LOADALL;
L_10303f5e:;
  /* 10303f5e push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10303f5f mov ebp, esp */ { ebp = (u32)(esp); }
  /* 10303f61 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10303f62 mov esi, dword ptr [ebp + 0x18] */ { const u32 m_ = (u32)(ebp + 0x18u); esi = (u32)(M32(m_)); }
  /* 10303f65 mov eax, dword ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (u32)(M32(m_)); }
  /* 10303f67 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10303f68 and eax, 0x1fffffff */ { u32 a_ = eax, b_ = 0x1fffffffu; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10303f6d mov edi, 0x19930520 */ { edi = (u32)(0x19930520u); }
  /* 10303f72 cmp eax, edi */ { u32 a_ = eax, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10303f74 je 0x10303f7b */ if (ZF_) goto L_10303f7b;
  /* 10303f76 call 0x10304344 */ esp -= 4; M32(esp) = 0x10303f7bu; SAVEALL; F_10304344(c); ABI_CHECK(0x10304344u, 0x10303f76u); RETCHK(0x10303f7bu, 0x10303f76u); LOADALL;
L_10303f7b:;
  /* 10303f7b mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10303f7e test byte ptr [eax + 4], 0x66 */ { const u32 m_ = (u32)(eax + 0x4u); u32 a_ = M8(m_), b_ = 0x66u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10303f82 je 0x10303fa3 */ if (ZF_) goto L_10303fa3;
  /* 10303f84 cmp dword ptr [esi + 4], 0 */ { const u32 m_ = (u32)(esi + 0x4u); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10303f88 je 0x10303ff9 */ if (ZF_) goto L_10303ff9;
  /* 10303f8a cmp dword ptr [ebp + 0x1c], 0 */ { const u32 m_ = (u32)(ebp + 0x1cu); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10303f8e jne 0x10303ff9 */ if (!ZF_) goto L_10303ff9;
  /* 10303f90 push -1 */ { u32 v_ = 0xffffffffu; esp -= 4; M32(esp) = v_; }
  /* 10303f92 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10303f93 push dword ptr [ebp + 0x14] */ { const u32 m_ = (u32)(ebp + 0x14u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10303f96 push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10303f99 call 0x103037c3 */ esp -= 4; M32(esp) = 0x10303f9eu; SAVEALL; F_103037c3(c); ABI_CHECK(0x103037c3u, 0x10303f99u); RETCHK(0x10303f9eu, 0x10303f99u); LOADALL;
  /* 10303f9e add esp, 0x10 */ { u32 a_ = esp, b_ = 0x10u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10303fa1 jmp 0x10303ff9 */ goto L_10303ff9;
L_10303fa3:;
  /* 10303fa3 cmp dword ptr [esi + 0xc], 0 */ { const u32 m_ = (u32)(esi + 0xcu); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10303fa7 je 0x10303ff9 */ if (ZF_) goto L_10303ff9;
  /* 10303fa9 cmp dword ptr [eax], 0xe06d7363 */ { const u32 m_ = (u32)(eax); u32 a_ = M32(m_), b_ = 0xe06d7363u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10303faf jne 0x10303fdd */ if (!ZF_) goto L_10303fdd;
  /* 10303fb1 cmp dword ptr [eax + 0x14], edi */ { const u32 m_ = (u32)(eax + 0x14u); u32 a_ = M32(m_), b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10303fb4 jbe 0x10303fdd */ if ((CF_|ZF_)) goto L_10303fdd;
  /* 10303fb6 mov ecx, dword ptr [eax + 0x1c] */ { const u32 m_ = (u32)(eax + 0x1cu); ecx = (u32)(M32(m_)); }
  /* 10303fb9 mov ecx, dword ptr [ecx + 8] */ { const u32 m_ = (u32)(ecx + 0x8u); ecx = (u32)(M32(m_)); }
  /* 10303fbc test ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10303fbe je 0x10303fdd */ if (ZF_) goto L_10303fdd;
  /* 10303fc0 movzx edx, byte ptr [ebp + 0x24] */ { const u32 m_ = (u32)(ebp + 0x24u); edx = (u32)(M8(m_)); }
  /* 10303fc4 push edx */ { u32 v_ = edx; esp -= 4; M32(esp) = v_; }
  /* 10303fc5 push dword ptr [ebp + 0x20] */ { const u32 m_ = (u32)(ebp + 0x20u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10303fc8 push dword ptr [ebp + 0x1c] */ { const u32 m_ = (u32)(ebp + 0x1cu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10303fcb push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10303fcc push dword ptr [ebp + 0x14] */ { const u32 m_ = (u32)(ebp + 0x14u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10303fcf push dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10303fd2 push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10303fd5 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10303fd6 call ecx */ { u32 t_ = ecx; esp -= 4; M32(esp) = 0x10303fd8u; SAVEALL; call_ind(c, t_); RETCHK(0x10303fd8u, 0x10303fd6u); LOADALL; }
  /* 10303fd8 add esp, 0x20 */ { u32 a_ = esp, b_ = 0x20u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10303fdb jmp 0x10303ffc */ goto L_10303ffc;
L_10303fdd:;
  /* 10303fdd push dword ptr [ebp + 0x20] */ { const u32 m_ = (u32)(ebp + 0x20u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10303fe0 push dword ptr [ebp + 0x1c] */ { const u32 m_ = (u32)(ebp + 0x1cu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10303fe3 push dword ptr [ebp + 0x24] */ { const u32 m_ = (u32)(ebp + 0x24u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10303fe6 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10303fe7 push dword ptr [ebp + 0x14] */ { const u32 m_ = (u32)(ebp + 0x14u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10303fea push dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10303fed push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10303ff0 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10303ff1 call 0x10303d5a */ esp -= 4; M32(esp) = 0x10303ff6u; SAVEALL; F_10303d5a(c); ABI_CHECK(0x10303d5au, 0x10303ff1u); RETCHK(0x10303ff6u, 0x10303ff1u); LOADALL;
  /* 10303ff6 add esp, 0x20 */ { u32 a_ = esp, b_ = 0x20u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
L_10303ff9:;
  /* 10303ff9 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10303ffb inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
L_10303ffc:;
  /* 10303ffc pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10303ffd pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10303ffe pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 10303fff ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10304000(CPU *c) {
  NATIVE_HOOK(0x10304000u) REGS; LOADALL;
L_10304000:;
  /* 10304000 call dword ptr [0x10309034] */ { const u32 m_ = (u32)(0x10309034u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10304006u; SAVEALL; call_ind(c, t_); RETCHK(0x10304006u, 0x10304000u); LOADALL; }
  /* 10304006 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_10304009(CPU *c) {
  NATIVE_HOOK(0x10304009u) REGS; LOADALL;
L_10304009:;
  /* 10304009 mov eax, dword ptr [0x1030b068] */ { const u32 m_ = (u32)(0x1030b068u); eax = (u32)(M32(m_)); }
  /* 1030400e cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10304011 je 0x10304021 */ if (ZF_) goto L_10304021;
  /* 10304013 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10304014 call dword ptr [0x1030b948] */ { const u32 m_ = (u32)(0x1030b948u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1030401au; SAVEALL; call_ind(c, t_); RETCHK(0x1030401au, 0x10304014u); LOADALL; }
  /* 1030401a or dword ptr [0x1030b068], 0xffffffff */ { const u32 m_ = (u32)(0x1030b068u); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
L_10304021:;
  /* 10304021 jmp 0x103051a5 */ goto L_103051a5;
L_103051a5:;
  /* 103051a5 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 103051a6 mov ebx, dword ptr [0x1030906c] */ { const u32 m_ = (u32)(0x1030906cu); ebx = (u32)(M32(m_)); }
  /* 103051ac push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 103051ad mov esi, 0x1030b1c0 */ { esi = (u32)(0x1030b1c0u); }
  /* 103051b2 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
L_103051b3:;
  /* 103051b3 mov edi, dword ptr [esi] */ { const u32 m_ = (u32)(esi); edi = (u32)(M32(m_)); }
  /* 103051b5 test edi, edi */ { u32 a_ = edi, b_ = edi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 103051b7 je 0x103051cc */ if (ZF_) goto L_103051cc;
  /* 103051b9 cmp dword ptr [esi + 4], 1 */ { const u32 m_ = (u32)(esi + 0x4u); u32 a_ = M32(m_), b_ = 0x1u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103051bd je 0x103051cc */ if (ZF_) goto L_103051cc;
  /* 103051bf push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 103051c0 call ebx */ { u32 t_ = ebx; esp -= 4; M32(esp) = 0x103051c2u; SAVEALL; call_ind(c, t_); RETCHK(0x103051c2u, 0x103051c0u); LOADALL; }
  /* 103051c2 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 103051c3 call 0x10303326 */ esp -= 4; M32(esp) = 0x103051c8u; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x103051c3u); RETCHK(0x103051c8u, 0x103051c3u); LOADALL;
  /* 103051c8 and dword ptr [esi], 0 */ { const u32 m_ = (u32)(esi); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 103051cb pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_103051cc:;
  /* 103051cc add esi, 8 */ { u32 a_ = esi, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 103051cf cmp esi, 0x1030b2e0 */ { u32 a_ = esi, b_ = 0x1030b2e0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103051d5 jl 0x103051b3 */ if (LT_) goto L_103051b3;
  /* 103051d7 mov esi, 0x1030b1c0 */ { esi = (u32)(0x1030b1c0u); }
  /* 103051dc pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
L_103051dd:;
  /* 103051dd mov eax, dword ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (u32)(M32(m_)); }
  /* 103051df test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 103051e1 je 0x103051ec */ if (ZF_) goto L_103051ec;
  /* 103051e3 cmp dword ptr [esi + 4], 1 */ { const u32 m_ = (u32)(esi + 0x4u); u32 a_ = M32(m_), b_ = 0x1u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103051e7 jne 0x103051ec */ if (!ZF_) goto L_103051ec;
  /* 103051e9 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 103051ea call ebx */ { u32 t_ = ebx; esp -= 4; M32(esp) = 0x103051ecu; SAVEALL; call_ind(c, t_); RETCHK(0x103051ecu, 0x103051eau); LOADALL; }
L_103051ec:;
  /* 103051ec add esi, 8 */ { u32 a_ = esi, b_ = 0x8u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 103051ef cmp esi, 0x1030b2e0 */ { u32 a_ = esi, b_ = 0x1030b2e0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103051f5 jl 0x103051dd */ if (LT_) goto L_103051dd;
  /* 103051f7 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 103051f8 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 103051f9 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10304026(CPU *c) {
  NATIVE_HOOK(0x10304026u) REGS; LOADALL;
L_10304026:;
  /* 10304026 mov eax, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); eax = (u32)(M32(m_)); }
  /* 1030402a mov dword ptr [eax + 0x54], 0x1030b0a0 */ { const u32 m_ = (u32)(eax + 0x54u); M32(m_) = (u32)(0x1030b0a0u); }
  /* 10304031 mov dword ptr [eax + 0x14], 1 */ { const u32 m_ = (u32)(eax + 0x14u); M32(m_) = (u32)(0x1u); }
  /* 10304038 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10304039(CPU *c) {
  NATIVE_HOOK(0x10304039u) REGS; LOADALL;
L_10304039:;
  /* 10304039 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1030403a push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1030403b call dword ptr [0x1030903c] */ { const u32 m_ = (u32)(0x1030903cu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10304041u; SAVEALL; call_ind(c, t_); RETCHK(0x10304041u, 0x1030403bu); LOADALL; }
  /* 10304041 push dword ptr [0x1030b068] */ { const u32 m_ = (u32)(0x1030b068u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10304047 mov ebx, eax */ { ebx = (u32)(eax); }
  /* 10304049 call dword ptr [0x1030b940] */ { const u32 m_ = (u32)(0x1030b940u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1030404fu; SAVEALL; call_ind(c, t_); RETCHK(0x1030404fu, 0x10304049u); LOADALL; }
  /* 1030404f mov esi, eax */ { esi = (u32)(eax); }
  /* 10304051 test esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10304053 jne 0x1030409e */ if (!ZF_) goto L_1030409e;
  /* 10304055 push 0x8c */ { u32 v_ = 0x8cu; esp -= 4; M32(esp) = v_; }
  /* 1030405a push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 1030405c call 0x10304573 */ esp -= 4; M32(esp) = 0x10304061u; SAVEALL; F_10304573(c); ABI_CHECK(0x10304573u, 0x1030405cu); RETCHK(0x10304061u, 0x1030405cu); LOADALL;
  /* 10304061 mov esi, eax */ { esi = (u32)(eax); }
  /* 10304063 test esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10304065 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10304066 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10304067 je 0x10304096 */ if (ZF_) goto L_10304096;
  /* 10304069 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1030406a push dword ptr [0x1030b068] */ { const u32 m_ = (u32)(0x1030b068u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10304070 call dword ptr [0x1030b944] */ { const u32 m_ = (u32)(0x1030b944u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10304076u; SAVEALL; call_ind(c, t_); RETCHK(0x10304076u, 0x10304070u); LOADALL; }
  /* 10304076 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10304078 je 0x10304096 */ if (ZF_) goto L_10304096;
  /* 1030407a mov dword ptr [esi + 0x54], 0x1030b0a0 */ { const u32 m_ = (u32)(esi + 0x54u); M32(m_) = (u32)(0x1030b0a0u); }
  /* 10304081 mov dword ptr [esi + 0x14], 1 */ { const u32 m_ = (u32)(esi + 0x14u); M32(m_) = (u32)(0x1u); }
  /* 10304088 call dword ptr [0x1030900c] */ { const u32 m_ = (u32)(0x1030900cu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1030408eu; SAVEALL; call_ind(c, t_); RETCHK(0x1030408eu, 0x10304088u); LOADALL; }
  /* 1030408e or dword ptr [esi + 4], 0xffffffff */ { const u32 m_ = (u32)(esi + 0x4u); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 10304092 mov dword ptr [esi], eax */ { const u32 m_ = (u32)(esi); M32(m_) = (u32)(eax); }
  /* 10304094 jmp 0x1030409e */ goto L_1030409e;
L_10304096:;
  /* 10304096 push 0x10 */ { u32 v_ = 0x10u; esp -= 4; M32(esp) = v_; }
  /* 10304098 call 0x103032f3 */ esp -= 4; M32(esp) = 0x1030409du; SAVEALL; F_103032f3(c); ABI_CHECK(0x103032f3u, 0x10304098u); RETCHK(0x1030409du, 0x10304098u); LOADALL;
  /* 1030409d pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_1030409e:;
  /* 1030409e push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1030409f call dword ptr [0x10309038] */ { const u32 m_ = (u32)(0x10309038u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x103040a5u; SAVEALL; call_ind(c, t_); RETCHK(0x103040a5u, 0x1030409fu); LOADALL; }
  /* 103040a5 mov eax, esi */ { eax = (u32)(esi); }
  /* 103040a7 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 103040a8 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 103040a9 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_103040aa(CPU *c) {
  NATIVE_HOOK(0x103040aau) REGS; LOADALL;
L_103040aa:;
  /* 103040aa push 0x10 */ { u32 v_ = 0x10u; esp -= 4; M32(esp) = v_; }
  /* 103040ac push 0x103093e0 */ { u32 v_ = 0x103093e0u; esp -= 4; M32(esp) = v_; }
  /* 103040b1 call 0x10303548 */ esp -= 4; M32(esp) = 0x103040b6u; SAVEALL; F_10303548(c); ABI_CHECK(0x10303548u, 0x103040b1u); RETCHK(0x103040b6u, 0x103040b1u); LOADALL;
  /* 103040b6 mov esi, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); esi = (u32)(M32(m_)); }
  /* 103040b9 xor edi, edi */ { u32 a_ = edi, b_ = edi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edi = (u32)(r_); }
  /* 103040bb cmp esi, edi */ { u32 a_ = esi, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103040bd je 0x103041cf */ if (ZF_) goto L_103041cf;
  /* 103040c3 mov eax, dword ptr [esi + 0x24] */ { const u32 m_ = (u32)(esi + 0x24u); eax = (u32)(M32(m_)); }
  /* 103040c6 cmp eax, edi */ { u32 a_ = eax, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103040c8 je 0x103040d1 */ if (ZF_) goto L_103040d1;
  /* 103040ca push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 103040cb call 0x10303326 */ esp -= 4; M32(esp) = 0x103040d0u; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x103040cbu); RETCHK(0x103040d0u, 0x103040cbu); LOADALL;
  /* 103040d0 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_103040d1:;
  /* 103040d1 mov eax, dword ptr [esi + 0x2c] */ { const u32 m_ = (u32)(esi + 0x2cu); eax = (u32)(M32(m_)); }
  /* 103040d4 cmp eax, edi */ { u32 a_ = eax, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103040d6 je 0x103040df */ if (ZF_) goto L_103040df;
  /* 103040d8 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 103040d9 call 0x10303326 */ esp -= 4; M32(esp) = 0x103040deu; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x103040d9u); RETCHK(0x103040deu, 0x103040d9u); LOADALL;
  /* 103040de pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_103040df:;
  /* 103040df mov eax, dword ptr [esi + 0x34] */ { const u32 m_ = (u32)(esi + 0x34u); eax = (u32)(M32(m_)); }
  /* 103040e2 cmp eax, edi */ { u32 a_ = eax, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103040e4 je 0x103040ed */ if (ZF_) goto L_103040ed;
  /* 103040e6 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 103040e7 call 0x10303326 */ esp -= 4; M32(esp) = 0x103040ecu; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x103040e7u); RETCHK(0x103040ecu, 0x103040e7u); LOADALL;
  /* 103040ec pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_103040ed:;
  /* 103040ed mov eax, dword ptr [esi + 0x3c] */ { const u32 m_ = (u32)(esi + 0x3cu); eax = (u32)(M32(m_)); }
  /* 103040f0 cmp eax, edi */ { u32 a_ = eax, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103040f2 je 0x103040fb */ if (ZF_) goto L_103040fb;
  /* 103040f4 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 103040f5 call 0x10303326 */ esp -= 4; M32(esp) = 0x103040fau; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x103040f5u); RETCHK(0x103040fau, 0x103040f5u); LOADALL;
  /* 103040fa pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_103040fb:;
  /* 103040fb mov eax, dword ptr [esi + 0x44] */ { const u32 m_ = (u32)(esi + 0x44u); eax = (u32)(M32(m_)); }
  /* 103040fe cmp eax, edi */ { u32 a_ = eax, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10304100 je 0x10304109 */ if (ZF_) goto L_10304109;
  /* 10304102 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10304103 call 0x10303326 */ esp -= 4; M32(esp) = 0x10304108u; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x10304103u); RETCHK(0x10304108u, 0x10304103u); LOADALL;
  /* 10304108 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_10304109:;
  /* 10304109 mov eax, dword ptr [esi + 0x48] */ { const u32 m_ = (u32)(esi + 0x48u); eax = (u32)(M32(m_)); }
  /* 1030410c cmp eax, edi */ { u32 a_ = eax, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1030410e je 0x10304117 */ if (ZF_) goto L_10304117;
  /* 10304110 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10304111 call 0x10303326 */ esp -= 4; M32(esp) = 0x10304116u; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x10304111u); RETCHK(0x10304116u, 0x10304111u); LOADALL;
  /* 10304116 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_10304117:;
  /* 10304117 mov eax, dword ptr [esi + 0x54] */ { const u32 m_ = (u32)(esi + 0x54u); eax = (u32)(M32(m_)); }
  /* 1030411a cmp eax, 0x1030b0a0 */ { u32 a_ = eax, b_ = 0x1030b0a0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1030411f je 0x10304128 */ if (ZF_) goto L_10304128;
  /* 10304121 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10304122 call 0x10303326 */ esp -= 4; M32(esp) = 0x10304127u; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x10304122u); RETCHK(0x10304127u, 0x10304122u); LOADALL;
  /* 10304127 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_10304128:;
  /* 10304128 push 0xd */ { u32 v_ = 0xdu; esp -= 4; M32(esp) = v_; }
  /* 1030412a call 0x103052af */ esp -= 4; M32(esp) = 0x1030412fu; SAVEALL; F_103052af(c); ABI_CHECK(0x103052afu, 0x1030412au); RETCHK(0x1030412fu, 0x1030412au); LOADALL;
  /* 1030412f pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10304130 mov dword ptr [ebp - 4], edi */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(edi); }
  /* 10304133 mov eax, dword ptr [esi + 0x60] */ { const u32 m_ = (u32)(esi + 0x60u); eax = (u32)(M32(m_)); }
  /* 10304136 mov dword ptr [ebp - 0x1c], eax */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); M32(m_) = (u32)(eax); }
  /* 10304139 cmp eax, edi */ { u32 a_ = eax, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1030413b je 0x10304150 */ if (ZF_) goto L_10304150;
  /* 1030413d dec dword ptr [eax] */ { const u32 m_ = (u32)(eax); u32 a_ = M32(m_); u32 r_ = (a_ - 1u) & 0xffffffffu; M32(m_) = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 1030413f jne 0x10304150 */ if (!ZF_) goto L_10304150;
  /* 10304141 cmp eax, dword ptr [0x1030bdec] */ { const u32 m_ = (u32)(0x1030bdecu); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10304147 je 0x10304150 */ if (ZF_) goto L_10304150;
  /* 10304149 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1030414a call 0x10303326 */ esp -= 4; M32(esp) = 0x1030414fu; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x1030414au); RETCHK(0x1030414fu, 0x1030414au); LOADALL;
  /* 1030414f pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_10304150:;
  /* 10304150 or dword ptr [ebp - 4], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 10304154 call 0x103041dc */ esp -= 4; M32(esp) = 0x10304159u; SAVEALL; F_103041dc(c); ABI_CHECK(0x103041dcu, 0x10304154u); RETCHK(0x10304159u, 0x10304154u); LOADALL;
  /* 10304159 push 0xc */ { u32 v_ = 0xcu; esp -= 4; M32(esp) = v_; }
  /* 1030415b call 0x103052af */ esp -= 4; M32(esp) = 0x10304160u; SAVEALL; F_103052af(c); ABI_CHECK(0x103052afu, 0x1030415bu); RETCHK(0x10304160u, 0x1030415bu); LOADALL;
  /* 10304160 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10304161 mov dword ptr [ebp - 4], 1 */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(0x1u); }
  /* 10304168 mov eax, dword ptr [esi + 0x64] */ { const u32 m_ = (u32)(esi + 0x64u); eax = (u32)(M32(m_)); }
  /* 1030416b mov dword ptr [ebp - 0x20], eax */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); M32(m_) = (u32)(eax); }
  /* 1030416e cmp eax, edi */ { u32 a_ = eax, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10304170 je 0x103041bf */ if (ZF_) goto L_103041bf;
  /* 10304172 dec dword ptr [eax] */ { const u32 m_ = (u32)(eax); u32 a_ = M32(m_); u32 r_ = (a_ - 1u) & 0xffffffffu; M32(m_) = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 10304174 cmp dword ptr [eax + 0x2c], edi */ { const u32 m_ = (u32)(eax + 0x2cu); u32 a_ = M32(m_), b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10304177 je 0x1030417e */ if (ZF_) goto L_1030417e;
  /* 10304179 mov ecx, dword ptr [eax + 0x2c] */ { const u32 m_ = (u32)(eax + 0x2cu); ecx = (u32)(M32(m_)); }
  /* 1030417c dec dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); u32 a_ = M32(m_); u32 r_ = (a_ - 1u) & 0xffffffffu; M32(m_) = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
L_1030417e:;
  /* 1030417e cmp dword ptr [eax + 0x34], edi */ { const u32 m_ = (u32)(eax + 0x34u); u32 a_ = M32(m_), b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10304181 je 0x10304188 */ if (ZF_) goto L_10304188;
  /* 10304183 mov ecx, dword ptr [eax + 0x34] */ { const u32 m_ = (u32)(eax + 0x34u); ecx = (u32)(M32(m_)); }
  /* 10304186 dec dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); u32 a_ = M32(m_); u32 r_ = (a_ - 1u) & 0xffffffffu; M32(m_) = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
L_10304188:;
  /* 10304188 cmp dword ptr [eax + 0x30], edi */ { const u32 m_ = (u32)(eax + 0x30u); u32 a_ = M32(m_), b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1030418b je 0x10304192 */ if (ZF_) goto L_10304192;
  /* 1030418d mov ecx, dword ptr [eax + 0x30] */ { const u32 m_ = (u32)(eax + 0x30u); ecx = (u32)(M32(m_)); }
  /* 10304190 dec dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); u32 a_ = M32(m_); u32 r_ = (a_ - 1u) & 0xffffffffu; M32(m_) = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
L_10304192:;
  /* 10304192 cmp dword ptr [eax + 0x40], edi */ { const u32 m_ = (u32)(eax + 0x40u); u32 a_ = M32(m_), b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10304195 je 0x1030419c */ if (ZF_) goto L_1030419c;
  /* 10304197 mov ecx, dword ptr [eax + 0x40] */ { const u32 m_ = (u32)(eax + 0x40u); ecx = (u32)(M32(m_)); }
  /* 1030419a dec dword ptr [ecx] */ { const u32 m_ = (u32)(ecx); u32 a_ = M32(m_); u32 r_ = (a_ - 1u) & 0xffffffffu; M32(m_) = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
L_1030419c:;
  /* 1030419c mov ecx, dword ptr [eax + 0x4c] */ { const u32 m_ = (u32)(eax + 0x4cu); ecx = (u32)(M32(m_)); }
  /* 1030419f dec dword ptr [ecx + 0xb4] */ { const u32 m_ = (u32)(ecx + 0xb4u); u32 a_ = M32(m_); u32 r_ = (a_ - 1u) & 0xffffffffu; M32(m_) = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 103041a5 cmp eax, dword ptr [0x1030b33c] */ { const u32 m_ = (u32)(0x1030b33cu); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103041ab je 0x103041bf */ if (ZF_) goto L_103041bf;
  /* 103041ad cmp eax, 0x1030b2e8 */ { u32 a_ = eax, b_ = 0x1030b2e8u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103041b2 je 0x103041bf */ if (ZF_) goto L_103041bf;
  /* 103041b4 cmp dword ptr [eax], edi */ { const u32 m_ = (u32)(eax); u32 a_ = M32(m_), b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103041b6 jne 0x103041bf */ if (!ZF_) goto L_103041bf;
  /* 103041b8 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 103041b9 call 0x1030675d */ esp -= 4; M32(esp) = 0x103041beu; SAVEALL; F_1030675d(c); ABI_CHECK(0x1030675du, 0x103041b9u); RETCHK(0x103041beu, 0x103041b9u); LOADALL;
  /* 103041be pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_103041bf:;
  /* 103041bf or dword ptr [ebp - 4], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 103041c3 call 0x103041e8 */ esp -= 4; M32(esp) = 0x103041c8u; SAVEALL; F_103041e8(c); ABI_CHECK(0x103041e8u, 0x103041c3u); RETCHK(0x103041c8u, 0x103041c3u); LOADALL;
  /* 103041c8 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 103041c9 call 0x10303326 */ esp -= 4; M32(esp) = 0x103041ceu; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x103041c9u); RETCHK(0x103041ceu, 0x103041c9u); LOADALL;
  /* 103041ce pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_103041cf:;
  /* 103041cf call 0x10303583 */ esp -= 4; M32(esp) = 0x103041d4u; SAVEALL; F_10303583(c); ABI_CHECK(0x10303583u, 0x103041cfu); RETCHK(0x103041d4u, 0x103041cfu); LOADALL;
  /* 103041d4 ret 4 */ c->popped = M32(esp); esp += 8u; SAVEALL; return;
}

void F_103041d7(CPU *c) {
  NATIVE_HOOK(0x103041d7u) REGS; LOADALL;
L_103041d7:;
  /* 103041d7 xor edi, edi */ { u32 a_ = edi, b_ = edi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edi = (u32)(r_); }
  /* 103041d9 mov esi, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); esi = (u32)(M32(m_)); }
  /* 103041dc push 0xd */ { u32 v_ = 0xdu; esp -= 4; M32(esp) = v_; }
  /* 103041de call 0x103051fa */ esp -= 4; M32(esp) = 0x103041e3u; SAVEALL; F_103051fa(c); ABI_CHECK(0x103051fau, 0x103041deu); RETCHK(0x103041e3u, 0x103041deu); LOADALL;
  /* 103041e3 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 103041e4 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_103041dc(CPU *c) {
  NATIVE_HOOK(0x103041dcu) REGS; LOADALL;
L_103041dc:;
  /* 103041dc push 0xd */ { u32 v_ = 0xdu; esp -= 4; M32(esp) = v_; }
  /* 103041de call 0x103051fa */ esp -= 4; M32(esp) = 0x103041e3u; SAVEALL; F_103051fa(c); ABI_CHECK(0x103051fau, 0x103041deu); RETCHK(0x103041e3u, 0x103041deu); LOADALL;
  /* 103041e3 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 103041e4 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_103041e5(CPU *c) {
  NATIVE_HOOK(0x103041e5u) REGS; LOADALL;
L_103041e5:;
  /* 103041e5 mov esi, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); esi = (u32)(M32(m_)); }
  /* 103041e8 push 0xc */ { u32 v_ = 0xcu; esp -= 4; M32(esp) = v_; }
  /* 103041ea call 0x103051fa */ esp -= 4; M32(esp) = 0x103041efu; SAVEALL; F_103051fa(c); ABI_CHECK(0x103051fau, 0x103041eau); RETCHK(0x103041efu, 0x103041eau); LOADALL;
  /* 103041ef pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 103041f0 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_103041e8(CPU *c) {
  NATIVE_HOOK(0x103041e8u) REGS; LOADALL;
L_103041e8:;
  /* 103041e8 push 0xc */ { u32 v_ = 0xcu; esp -= 4; M32(esp) = v_; }
  /* 103041ea call 0x103051fa */ esp -= 4; M32(esp) = 0x103041efu; SAVEALL; F_103051fa(c); ABI_CHECK(0x103051fau, 0x103041eau); RETCHK(0x103041efu, 0x103041eau); LOADALL;
  /* 103041ef pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 103041f0 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_103041f1(CPU *c) {
  NATIVE_HOOK(0x103041f1u) REGS; LOADALL;
L_103041f1:;
  /* 103041f1 mov ecx, dword ptr [0x1030b068] */ { const u32 m_ = (u32)(0x1030b068u); ecx = (u32)(M32(m_)); }
  /* 103041f7 cmp ecx, -1 */ { u32 a_ = ecx, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103041fa je 0x1030421f */ if (ZF_) goto L_1030421f;
  /* 103041fc mov eax, dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); eax = (u32)(M32(m_)); }
  /* 10304200 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10304202 jne 0x1030420b */ if (!ZF_) goto L_1030420b;
  /* 10304204 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10304205 call dword ptr [0x1030b940] */ { const u32 m_ = (u32)(0x1030b940u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1030420bu; SAVEALL; call_ind(c, t_); RETCHK(0x1030420bu, 0x10304205u); LOADALL; }
L_1030420b:;
  /* 1030420b push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1030420c call 0x103040aa */ esp -= 4; M32(esp) = 0x10304211u; SAVEALL; F_103040aa(c); ABI_CHECK(0x103040aau, 0x1030420cu); RETCHK(0x10304211u, 0x1030420cu); LOADALL;
  /* 10304211 push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 10304213 push dword ptr [0x1030b068] */ { const u32 m_ = (u32)(0x1030b068u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10304219 call dword ptr [0x1030b944] */ { const u32 m_ = (u32)(0x1030b944u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1030421fu; SAVEALL; call_ind(c, t_); RETCHK(0x1030421fu, 0x10304219u); LOADALL; }
L_1030421f:;
  /* 1030421f ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10304220(CPU *c) {
  NATIVE_HOOK(0x10304220u) REGS; LOADALL;
L_10304220:;
  /* 10304220 call 0x1030515c */ esp -= 4; M32(esp) = 0x10304225u; SAVEALL; F_1030515c(c); ABI_CHECK(0x1030515cu, 0x10304220u); RETCHK(0x10304225u, 0x10304220u); LOADALL;
  /* 10304225 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10304227 jne 0x10304231 */ if (!ZF_) goto L_10304231;
  /* 10304229 call 0x10304009 */ esp -= 4; M32(esp) = 0x1030422eu; SAVEALL; F_10304009(c); ABI_CHECK(0x10304009u, 0x10304229u); RETCHK(0x1030422eu, 0x10304229u); LOADALL;
  /* 1030422e xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10304230 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10304231:;
  /* 10304231 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10304232 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10304233 push 0x10309424 */ { u32 v_ = 0x10309424u; esp -= 4; M32(esp) = v_; }
  /* 10304238 call dword ptr [0x10309050] */ { const u32 m_ = (u32)(0x10309050u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1030423eu; SAVEALL; call_ind(c, t_); RETCHK(0x1030423eu, 0x10304238u); LOADALL; }
  /* 1030423e mov edi, eax */ { edi = (u32)(eax); }
  /* 10304240 test edi, edi */ { u32 a_ = edi, b_ = edi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10304242 je 0x103042af */ if (ZF_) goto L_103042af;
  /* 10304244 mov esi, dword ptr [0x1030904c] */ { const u32 m_ = (u32)(0x1030904cu); esi = (u32)(M32(m_)); }
  /* 1030424a push 0x10309418 */ { u32 v_ = 0x10309418u; esp -= 4; M32(esp) = v_; }
  /* 1030424f push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10304250 call esi */ { u32 t_ = esi; esp -= 4; M32(esp) = 0x10304252u; SAVEALL; call_ind(c, t_); RETCHK(0x10304252u, 0x10304250u); LOADALL; }
  /* 10304252 push 0x1030940c */ { u32 v_ = 0x1030940cu; esp -= 4; M32(esp) = v_; }
  /* 10304257 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10304258 mov dword ptr [0x1030b93c], eax */ { const u32 m_ = (u32)(0x1030b93cu); M32(m_) = (u32)(eax); }
  /* 1030425d call esi */ { u32 t_ = esi; esp -= 4; M32(esp) = 0x1030425fu; SAVEALL; call_ind(c, t_); RETCHK(0x1030425fu, 0x1030425du); LOADALL; }
  /* 1030425f push 0x10309400 */ { u32 v_ = 0x10309400u; esp -= 4; M32(esp) = v_; }
  /* 10304264 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10304265 mov dword ptr [0x1030b940], eax */ { const u32 m_ = (u32)(0x1030b940u); M32(m_) = (u32)(eax); }
  /* 1030426a call esi */ { u32 t_ = esi; esp -= 4; M32(esp) = 0x1030426cu; SAVEALL; call_ind(c, t_); RETCHK(0x1030426cu, 0x1030426au); LOADALL; }
  /* 1030426c push 0x103093f8 */ { u32 v_ = 0x103093f8u; esp -= 4; M32(esp) = v_; }
  /* 10304271 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10304272 mov dword ptr [0x1030b944], eax */ { const u32 m_ = (u32)(0x1030b944u); M32(m_) = (u32)(eax); }
  /* 10304277 call esi */ { u32 t_ = esi; esp -= 4; M32(esp) = 0x10304279u; SAVEALL; call_ind(c, t_); RETCHK(0x10304279u, 0x10304277u); LOADALL; }
  /* 10304279 cmp dword ptr [0x1030b940], 0 */ { const u32 m_ = (u32)(0x1030b940u); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10304280 mov dword ptr [0x1030b948], eax */ { const u32 m_ = (u32)(0x1030b948u); M32(m_) = (u32)(eax); }
  /* 10304285 jne 0x103042af */ if (!ZF_) goto L_103042af;
  /* 10304287 mov eax, dword ptr [0x10309048] */ { const u32 m_ = (u32)(0x10309048u); eax = (u32)(M32(m_)); }
  /* 1030428c mov dword ptr [0x1030b940], eax */ { const u32 m_ = (u32)(0x1030b940u); M32(m_) = (u32)(eax); }
  /* 10304291 mov eax, dword ptr [0x10309044] */ { const u32 m_ = (u32)(0x10309044u); eax = (u32)(M32(m_)); }
  /* 10304296 mov dword ptr [0x1030b944], eax */ { const u32 m_ = (u32)(0x1030b944u); M32(m_) = (u32)(eax); }
  /* 1030429b mov eax, dword ptr [0x10309040] */ { const u32 m_ = (u32)(0x10309040u); eax = (u32)(M32(m_)); }
  /* 103042a0 mov dword ptr [0x1030b93c], 0x10304000 */ { const u32 m_ = (u32)(0x1030b93cu); M32(m_) = (u32)(0x10304000u); }
  /* 103042aa mov dword ptr [0x1030b948], eax */ { const u32 m_ = (u32)(0x1030b948u); M32(m_) = (u32)(eax); }
L_103042af:;
  /* 103042af push 0x103040aa */ { u32 v_ = 0x103040aau; esp -= 4; M32(esp) = v_; }
  /* 103042b4 call dword ptr [0x1030b93c] */ { const u32 m_ = (u32)(0x1030b93cu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x103042bau; SAVEALL; call_ind(c, t_); RETCHK(0x103042bau, 0x103042b4u); LOADALL; }
  /* 103042ba cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103042bd mov dword ptr [0x1030b068], eax */ { const u32 m_ = (u32)(0x1030b068u); M32(m_) = (u32)(eax); }
  /* 103042c2 je 0x10304305 */ if (ZF_) goto L_10304305;
  /* 103042c4 xor edi, edi */ { u32 a_ = edi, b_ = edi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edi = (u32)(r_); }
  /* 103042c6 push 0x8c */ { u32 v_ = 0x8cu; esp -= 4; M32(esp) = v_; }
  /* 103042cb inc edi */ { u32 a_ = edi; u32 r_ = (a_ + 1u) & 0xffffffffu; edi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 103042cc push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 103042cd call 0x10304573 */ esp -= 4; M32(esp) = 0x103042d2u; SAVEALL; F_10304573(c); ABI_CHECK(0x10304573u, 0x103042cdu); RETCHK(0x103042d2u, 0x103042cdu); LOADALL;
  /* 103042d2 mov esi, eax */ { esi = (u32)(eax); }
  /* 103042d4 test esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 103042d6 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 103042d7 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 103042d8 je 0x10304305 */ if (ZF_) goto L_10304305;
  /* 103042da push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 103042db push dword ptr [0x1030b068] */ { const u32 m_ = (u32)(0x1030b068u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 103042e1 call dword ptr [0x1030b944] */ { const u32 m_ = (u32)(0x1030b944u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x103042e7u; SAVEALL; call_ind(c, t_); RETCHK(0x103042e7u, 0x103042e1u); LOADALL; }
  /* 103042e7 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 103042e9 je 0x10304305 */ if (ZF_) goto L_10304305;
  /* 103042eb mov dword ptr [esi + 0x54], 0x1030b0a0 */ { const u32 m_ = (u32)(esi + 0x54u); M32(m_) = (u32)(0x1030b0a0u); }
  /* 103042f2 mov dword ptr [esi + 0x14], edi */ { const u32 m_ = (u32)(esi + 0x14u); M32(m_) = (u32)(edi); }
  /* 103042f5 call dword ptr [0x1030900c] */ { const u32 m_ = (u32)(0x1030900cu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x103042fbu; SAVEALL; call_ind(c, t_); RETCHK(0x103042fbu, 0x103042f5u); LOADALL; }
  /* 103042fb or dword ptr [esi + 4], 0xffffffff */ { const u32 m_ = (u32)(esi + 0x4u); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 103042ff mov dword ptr [esi], eax */ { const u32 m_ = (u32)(esi); M32(m_) = (u32)(eax); }
  /* 10304301 mov eax, edi */ { eax = (u32)(edi); }
  /* 10304303 jmp 0x1030430c */ goto L_1030430c;
L_10304305:;
  /* 10304305 call 0x10304009 */ esp -= 4; M32(esp) = 0x1030430au; SAVEALL; F_10304009(c); ABI_CHECK(0x10304009u, 0x10304305u); RETCHK(0x1030430au, 0x10304305u); LOADALL;
  /* 1030430a xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
L_1030430c:;
  /* 1030430c pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030430d pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030430e ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1030430f(CPU *c) {
  NATIVE_HOOK(0x1030430fu) REGS; LOADALL;
L_1030430f:;
  /* 1030430f push 8 */ { u32 v_ = 0x8u; esp -= 4; M32(esp) = v_; }
  /* 10304311 push 0x10309438 */ { u32 v_ = 0x10309438u; esp -= 4; M32(esp) = v_; }
  /* 10304316 call 0x10303548 */ esp -= 4; M32(esp) = 0x1030431bu; SAVEALL; F_10303548(c); ABI_CHECK(0x10303548u, 0x10304316u); RETCHK(0x1030431bu, 0x10304316u); LOADALL;
  /* 1030431b call 0x10304039 */ esp -= 4; M32(esp) = 0x10304320u; SAVEALL; F_10304039(c); ABI_CHECK(0x10304039u, 0x1030431bu); RETCHK(0x10304320u, 0x1030431bu); LOADALL;
  /* 10304320 cmp dword ptr [eax + 0x6c], 0 */ { const u32 m_ = (u32)(eax + 0x6cu); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10304324 je 0x1030433f */ if (ZF_) goto L_1030433f;
  /* 10304326 and dword ptr [ebp - 4], 0 */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 1030432a call 0x10304039 */ esp -= 4; M32(esp) = 0x1030432fu; SAVEALL; F_10304039(c); ABI_CHECK(0x10304039u, 0x1030432au); RETCHK(0x1030432fu, 0x1030432au); LOADALL;
  /* 1030432f call dword ptr [eax + 0x6c] */ { const u32 m_ = (u32)(eax + 0x6cu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10304332u; SAVEALL; call_ind(c, t_); RETCHK(0x10304332u, 0x1030432fu); LOADALL; }
  /* 10304332 jmp 0x1030433b */ goto L_1030433b;
L_1030433b:;
  /* 1030433b or dword ptr [ebp - 4], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
L_1030433f:;
  /* 1030433f jmp 0x10306e0b */ goto L_10306e0b;
L_10306e0b:;
  /* 10306e0b push 0xa */ { u32 v_ = 0xau; esp -= 4; M32(esp) = v_; }
  /* 10306e0d call 0x10304fac */ esp -= 4; M32(esp) = 0x10306e12u; SAVEALL; F_10304fac(c); ABI_CHECK(0x10304facu, 0x10306e0du); RETCHK(0x10306e12u, 0x10306e0du); LOADALL;
  /* 10306e12 push 0x16 */ { u32 v_ = 0x16u; esp -= 4; M32(esp) = v_; }
  /* 10306e14 call 0x10307d6a */ esp -= 4; M32(esp) = 0x10306e19u; SAVEALL; F_10307d6a(c); ABI_CHECK(0x10307d6au, 0x10306e14u); RETCHK(0x10306e19u, 0x10306e14u); LOADALL;
  /* 10306e19 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10306e1a pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10306e1b push 3 */ { u32 v_ = 0x3u; esp -= 4; M32(esp) = v_; }
  /* 10306e1d call 0x10304553 */ esp -= 4; M32(esp) = 0x10306e22u; SAVEALL; F_10304553(c); ABI_CHECK(0x10304553u, 0x10306e1du); RETCHK(0x10306e22u, 0x10306e1du); LOADALL;
  /* 10306e22 int3 */ TRAP(0x10306e22u, "int3");
}

void F_10304334(CPU *c) {
  NATIVE_HOOK(0x10304334u) REGS; LOADALL;
L_10304334:;
  /* 10304334 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10304336 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10304337 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10304338(CPU *c) {
  NATIVE_HOOK(0x10304338u) REGS; LOADALL;
L_10304338:;
  /* 10304338 mov esp, dword ptr [ebp - 0x18] */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); esp = (u32)(M32(m_)); }
  /* 1030433b or dword ptr [ebp - 4], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 1030433f jmp 0x10306e0b */ goto L_10306e0b;
L_10306e0b:;
  /* 10306e0b push 0xa */ { u32 v_ = 0xau; esp -= 4; M32(esp) = v_; }
  /* 10306e0d call 0x10304fac */ esp -= 4; M32(esp) = 0x10306e12u; SAVEALL; F_10304fac(c); ABI_CHECK(0x10304facu, 0x10306e0du); RETCHK(0x10306e12u, 0x10306e0du); LOADALL;
  /* 10306e12 push 0x16 */ { u32 v_ = 0x16u; esp -= 4; M32(esp) = v_; }
  /* 10306e14 call 0x10307d6a */ esp -= 4; M32(esp) = 0x10306e19u; SAVEALL; F_10307d6a(c); ABI_CHECK(0x10307d6au, 0x10306e14u); RETCHK(0x10306e19u, 0x10306e14u); LOADALL;
  /* 10306e19 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10306e1a pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10306e1b push 3 */ { u32 v_ = 0x3u; esp -= 4; M32(esp) = v_; }
  /* 10306e1d call 0x10304553 */ esp -= 4; M32(esp) = 0x10306e22u; SAVEALL; F_10304553(c); ABI_CHECK(0x10304553u, 0x10306e1du); RETCHK(0x10306e22u, 0x10306e1du); LOADALL;
  /* 10306e22 int3 */ TRAP(0x10306e22u, "int3");
}

void F_10304344(CPU *c) {
  NATIVE_HOOK(0x10304344u) REGS; LOADALL;
L_10304344:;
  /* 10304344 push 8 */ { u32 v_ = 0x8u; esp -= 4; M32(esp) = v_; }
  /* 10304346 push 0x10309448 */ { u32 v_ = 0x10309448u; esp -= 4; M32(esp) = v_; }
  /* 1030434b call 0x10303548 */ esp -= 4; M32(esp) = 0x10304350u; SAVEALL; F_10303548(c); ABI_CHECK(0x10303548u, 0x1030434bu); RETCHK(0x10304350u, 0x1030434bu); LOADALL;
  /* 10304350 mov eax, dword ptr [0x1030b06c] */ { const u32 m_ = (u32)(0x1030b06cu); eax = (u32)(M32(m_)); }
  /* 10304355 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10304357 je 0x1030436c */ if (ZF_) goto L_1030436c;
  /* 10304359 and dword ptr [ebp - 4], 0 */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 1030435d call eax */ { u32 t_ = eax; esp -= 4; M32(esp) = 0x1030435fu; SAVEALL; call_ind(c, t_); RETCHK(0x1030435fu, 0x1030435du); LOADALL; }
  /* 1030435f jmp 0x10304368 */ goto L_10304368;
L_10304368:;
  /* 10304368 or dword ptr [ebp - 4], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
L_1030436c:;
  /* 1030436c jmp 0x1030430f */ SAVEALL; F_1030430f(c); return;
}

void F_10304361(CPU *c) {
  NATIVE_HOOK(0x10304361u) REGS; LOADALL;
L_10304361:;
  /* 10304361 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10304363 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10304364 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10304365(CPU *c) {
  NATIVE_HOOK(0x10304365u) REGS; LOADALL;
L_10304365:;
  /* 10304365 mov esp, dword ptr [ebp - 0x18] */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); esp = (u32)(M32(m_)); }
  /* 10304368 or dword ptr [ebp - 4], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 1030436c jmp 0x1030430f */ SAVEALL; F_1030430f(c); return;
}

void F_10304380(CPU *c) {
  NATIVE_HOOK(0x10304380u) REGS; LOADALL;
L_10304380:;
  /* 10304380 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10304381 mov ebp, esp */ { ebp = (u32)(esp); }
  /* 10304383 sub esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10304386 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10304387 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10304388 mov eax, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); eax = (u32)(M32(m_)); }
  /* 1030438b add eax, 0xc */ { u32 a_ = eax, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 1030438e mov dword ptr [ebp - 4], eax */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(eax); }
  /* 10304391 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10304394 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10304395 push dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10304398 mov ecx, dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); ecx = (u32)(M32(m_)); }
  /* 1030439b mov ebp, dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); ebp = (u32)(M32(m_)); }
  /* 1030439e call 0x1030306d */ esp -= 4; M32(esp) = 0x103043a3u; SAVEALL; F_1030306d(c); ABI_CHECK(0x1030306du, 0x1030439eu); RETCHK(0x103043a3u, 0x1030439eu); LOADALL;
  /* 103043a3 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 103043a4 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 103043a5 call eax */ { u32 t_ = eax; esp -= 4; M32(esp) = 0x103043a7u; SAVEALL; call_ind(c, t_); RETCHK(0x103043a7u, 0x103043a5u); LOADALL; }
  /* 103043a7 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 103043a8 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 103043a9 mov ebx, ebp */ { ebx = (u32)(ebp); }
  /* 103043ab pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 103043ac mov ecx, dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); ecx = (u32)(M32(m_)); }
  /* 103043af push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 103043b0 mov ebp, ebx */ { ebp = (u32)(ebx); }
  /* 103043b2 cmp ecx, 0x100 */ { u32 a_ = ecx, b_ = 0x100u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103043b8 jne 0x103043bf */ if (!ZF_) goto L_103043bf;
  /* 103043ba mov ecx, 2 */ { ecx = (u32)(0x2u); }
L_103043bf:;
  /* 103043bf push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 103043c0 call 0x1030306d */ esp -= 4; M32(esp) = 0x103043c5u; SAVEALL; F_1030306d(c); ABI_CHECK(0x1030306du, 0x103043c0u); RETCHK(0x103043c5u, 0x103043c0u); LOADALL;
  /* 103043c5 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 103043c6 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 103043c7 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 103043c8 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 103043c9 ret 0xc */ c->popped = M32(esp); esp += 16u; SAVEALL; return;
}

void F_103043cc(CPU *c) {
  NATIVE_HOOK(0x103043ccu) REGS; LOADALL;
L_103043cc:;
  /* 103043cc push 0x10309464 */ { u32 v_ = 0x10309464u; esp -= 4; M32(esp) = v_; }
  /* 103043d1 call dword ptr [0x10309050] */ { const u32 m_ = (u32)(0x10309050u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x103043d7u; SAVEALL; call_ind(c, t_); RETCHK(0x103043d7u, 0x103043d1u); LOADALL; }
  /* 103043d7 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 103043d9 je 0x103043f1 */ if (ZF_) goto L_103043f1;
  /* 103043db push 0x10309454 */ { u32 v_ = 0x10309454u; esp -= 4; M32(esp) = v_; }
  /* 103043e0 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 103043e1 call dword ptr [0x1030904c] */ { const u32 m_ = (u32)(0x1030904cu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x103043e7u; SAVEALL; call_ind(c, t_); RETCHK(0x103043e7u, 0x103043e1u); LOADALL; }
  /* 103043e7 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 103043e9 je 0x103043f1 */ if (ZF_) goto L_103043f1;
  /* 103043eb push dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 103043ef call eax */ { u32 t_ = eax; esp -= 4; M32(esp) = 0x103043f1u; SAVEALL; call_ind(c, t_); RETCHK(0x103043f1u, 0x103043efu); LOADALL; }
L_103043f1:;
  /* 103043f1 push dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 103043f5 call dword ptr [0x10309004] */ { const u32 m_ = (u32)(0x10309004u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x103043fbu; SAVEALL; call_ind(c, t_); RETCHK(0x103043fbu, 0x103043f5u); LOADALL; }
}

void F_103043fc(CPU *c) {
  NATIVE_HOOK(0x103043fcu) REGS; LOADALL;
L_103043fc:;
  /* 103043fc push 8 */ { u32 v_ = 0x8u; esp -= 4; M32(esp) = v_; }
  /* 103043fe call 0x103052af */ esp -= 4; M32(esp) = 0x10304403u; SAVEALL; F_103052af(c); ABI_CHECK(0x103052afu, 0x103043feu); RETCHK(0x10304403u, 0x103043feu); LOADALL;
  /* 10304403 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10304404 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10304405(CPU *c) {
  NATIVE_HOOK(0x10304405u) REGS; LOADALL;
L_10304405:;
  /* 10304405 push 8 */ { u32 v_ = 0x8u; esp -= 4; M32(esp) = v_; }
  /* 10304407 call 0x103051fa */ esp -= 4; M32(esp) = 0x1030440cu; SAVEALL; F_103051fa(c); ABI_CHECK(0x103051fau, 0x10304407u); RETCHK(0x1030440cu, 0x10304407u); LOADALL;
  /* 1030440c pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1030440d ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1030440e(CPU *c) {
  NATIVE_HOOK(0x1030440eu) REGS; LOADALL;
L_1030440e:;
  /* 1030440e push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1030440f mov esi, eax */ { esi = (u32)(eax); }
  /* 10304411 jmp 0x1030441e */ goto L_1030441e;
L_10304413:;
  /* 10304413 mov eax, dword ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (u32)(M32(m_)); }
  /* 10304415 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10304417 je 0x1030441b */ if (ZF_) goto L_1030441b;
  /* 10304419 call eax */ { u32 t_ = eax; esp -= 4; M32(esp) = 0x1030441bu; SAVEALL; call_ind(c, t_); RETCHK(0x1030441bu, 0x10304419u); LOADALL; }
L_1030441b:;
  /* 1030441b add esi, 4 */ { u32 a_ = esi, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
L_1030441e:;
  /* 1030441e cmp esi, dword ptr [esp + 8] */ { const u32 m_ = (u32)(esp + 0x8u); u32 a_ = esi, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10304422 jb 0x10304413 */ if (CF_) goto L_10304413;
  /* 10304424 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10304425 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10304426(CPU *c) {
  NATIVE_HOOK(0x10304426u) REGS; LOADALL;
L_10304426:;
  /* 10304426 mov eax, dword ptr [0x1030c170] */ { const u32 m_ = (u32)(0x1030c170u); eax = (u32)(M32(m_)); }
  /* 1030442b test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1030442d je 0x10304436 */ if (ZF_) goto L_10304436;
  /* 1030442f push dword ptr [esp + 4] */ { const u32 m_ = (u32)(esp + 0x4u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10304433 call eax */ { u32 t_ = eax; esp -= 4; M32(esp) = 0x10304435u; SAVEALL; call_ind(c, t_); RETCHK(0x10304435u, 0x10304433u); LOADALL; }
  /* 10304435 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_10304436:;
  /* 10304436 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10304437 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10304438 mov ecx, 0x1030b00c */ { ecx = (u32)(0x1030b00cu); }
  /* 1030443d mov edi, 0x1030b01c */ { edi = (u32)(0x1030b01cu); }
  /* 10304442 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10304444 cmp ecx, edi */ { u32 a_ = ecx, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10304446 mov esi, ecx */ { esi = (u32)(ecx); }
  /* 10304448 jae 0x10304461 */ if (!CF_) goto L_10304461;
L_1030444a:;
  /* 1030444a test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1030444c jne 0x1030448d */ if (!ZF_) goto L_1030448d;
  /* 1030444e mov ecx, dword ptr [esi] */ { const u32 m_ = (u32)(esi); ecx = (u32)(M32(m_)); }
  /* 10304450 test ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10304452 je 0x10304456 */ if (ZF_) goto L_10304456;
  /* 10304454 call ecx */ { u32 t_ = ecx; esp -= 4; M32(esp) = 0x10304456u; SAVEALL; call_ind(c, t_); RETCHK(0x10304456u, 0x10304454u); LOADALL; }
L_10304456:;
  /* 10304456 add esi, 4 */ { u32 a_ = esi, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 10304459 cmp esi, edi */ { u32 a_ = esi, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1030445b jb 0x1030444a */ if (CF_) goto L_1030444a;
  /* 1030445d test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1030445f jne 0x1030448d */ if (!ZF_) goto L_1030448d;
L_10304461:;
  /* 10304461 push 0x10304cb3 */ { u32 v_ = 0x10304cb3u; esp -= 4; M32(esp) = v_; }
  /* 10304466 call 0x10306f03 */ esp -= 4; M32(esp) = 0x1030446bu; SAVEALL; F_10306f03(c); ABI_CHECK(0x10306f03u, 0x10304466u); RETCHK(0x1030446bu, 0x10304466u); LOADALL;
  /* 1030446b mov esi, 0x1030b000 */ { esi = (u32)(0x1030b000u); }
  /* 10304470 mov eax, esi */ { eax = (u32)(esi); }
  /* 10304472 mov edi, 0x1030b008 */ { edi = (u32)(0x1030b008u); }
  /* 10304477 cmp eax, edi */ { u32 a_ = eax, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10304479 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1030447a jae 0x1030448b */ if (!CF_) goto L_1030448b;
L_1030447c:;
  /* 1030447c mov eax, dword ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (u32)(M32(m_)); }
  /* 1030447e test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10304480 je 0x10304484 */ if (ZF_) goto L_10304484;
  /* 10304482 call eax */ { u32 t_ = eax; esp -= 4; M32(esp) = 0x10304484u; SAVEALL; call_ind(c, t_); RETCHK(0x10304484u, 0x10304482u); LOADALL; }
L_10304484:;
  /* 10304484 add esi, 4 */ { u32 a_ = esi, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 10304487 cmp esi, edi */ { u32 a_ = esi, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10304489 jb 0x1030447c */ if (CF_) goto L_1030447c;
L_1030448b:;
  /* 1030448b xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
L_1030448d:;
  /* 1030448d pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1030448e pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1030448f ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10304490(CPU *c) {
  NATIVE_HOOK(0x10304490u) REGS; LOADALL;
L_10304490:;
  /* 10304490 push 8 */ { u32 v_ = 0x8u; esp -= 4; M32(esp) = v_; }
  /* 10304492 push 0x10309470 */ { u32 v_ = 0x10309470u; esp -= 4; M32(esp) = v_; }
  /* 10304497 call 0x10303548 */ esp -= 4; M32(esp) = 0x1030449cu; SAVEALL; F_10303548(c); ABI_CHECK(0x10303548u, 0x10304497u); RETCHK(0x1030449cu, 0x10304497u); LOADALL;
  /* 1030449c push 8 */ { u32 v_ = 0x8u; esp -= 4; M32(esp) = v_; }
  /* 1030449e call 0x103052af */ esp -= 4; M32(esp) = 0x103044a3u; SAVEALL; F_103052af(c); ABI_CHECK(0x103052afu, 0x1030449eu); RETCHK(0x103044a3u, 0x1030449eu); LOADALL;
  /* 103044a3 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 103044a4 xor edi, edi */ { u32 a_ = edi, b_ = edi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edi = (u32)(r_); }
  /* 103044a6 mov dword ptr [ebp - 4], edi */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(edi); }
  /* 103044a9 xor esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esi = (u32)(r_); }
  /* 103044ab inc esi */ { u32 a_ = esi; u32 r_ = (a_ + 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 103044ac cmp dword ptr [0x1030b990], esi */ { const u32 m_ = (u32)(0x1030b990u); u32 a_ = M32(m_), b_ = esi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103044b2 jne 0x103044c4 */ if (!ZF_) goto L_103044c4;
  /* 103044b4 push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 103044b7 call dword ptr [0x10309058] */ { const u32 m_ = (u32)(0x10309058u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x103044bdu; SAVEALL; call_ind(c, t_); RETCHK(0x103044bdu, 0x103044b7u); LOADALL; }
  /* 103044bd push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 103044be call dword ptr [0x10309054] */ { const u32 m_ = (u32)(0x10309054u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x103044c4u; SAVEALL; call_ind(c, t_); RETCHK(0x103044c4u, 0x103044beu); LOADALL; }
L_103044c4:;
  /* 103044c4 mov dword ptr [0x1030b98c], esi */ { const u32 m_ = (u32)(0x1030b98cu); M32(m_) = (u32)(esi); }
  /* 103044ca mov al, byte ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103044cd mov byte ptr [0x1030b988], al */ { const u32 m_ = (u32)(0x1030b988u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 103044d2 cmp dword ptr [ebp + 0xc], edi */ { const u32 m_ = (u32)(ebp + 0xcu); u32 a_ = M32(m_), b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103044d5 jne 0x1030450e */ if (!ZF_) goto L_1030450e;
  /* 103044d7 cmp dword ptr [0x1030c168], edi */ { const u32 m_ = (u32)(0x1030c168u); u32 a_ = M32(m_), b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103044dd je 0x103044fe */ if (ZF_) goto L_103044fe;
L_103044df:;
  /* 103044df mov eax, dword ptr [0x1030c164] */ { const u32 m_ = (u32)(0x1030c164u); eax = (u32)(M32(m_)); }
  /* 103044e4 sub eax, 4 */ { u32 a_ = eax, b_ = 0x4u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 103044e7 mov dword ptr [0x1030c164], eax */ { const u32 m_ = (u32)(0x1030c164u); M32(m_) = (u32)(eax); }
  /* 103044ec cmp eax, dword ptr [0x1030c168] */ { const u32 m_ = (u32)(0x1030c168u); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103044f2 jb 0x103044fe */ if (CF_) goto L_103044fe;
  /* 103044f4 mov eax, dword ptr [eax] */ { const u32 m_ = (u32)(eax); eax = (u32)(M32(m_)); }
  /* 103044f6 cmp eax, edi */ { u32 a_ = eax, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103044f8 je 0x103044df */ if (ZF_) goto L_103044df;
  /* 103044fa call eax */ { u32 t_ = eax; esp -= 4; M32(esp) = 0x103044fcu; SAVEALL; call_ind(c, t_); RETCHK(0x103044fcu, 0x103044fau); LOADALL; }
  /* 103044fc jmp 0x103044df */ goto L_103044df;
L_103044fe:;
  /* 103044fe push 0x1030b024 */ { u32 v_ = 0x1030b024u; esp -= 4; M32(esp) = v_; }
  /* 10304503 mov eax, 0x1030b020 */ { eax = (u32)(0x1030b020u); }
  /* 10304508 call 0x1030440e */ esp -= 4; M32(esp) = 0x1030450du; SAVEALL; F_1030440e(c); ABI_CHECK(0x1030440eu, 0x10304508u); RETCHK(0x1030450du, 0x10304508u); LOADALL;
  /* 1030450d pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_1030450e:;
  /* 1030450e push 0x1030b030 */ { u32 v_ = 0x1030b030u; esp -= 4; M32(esp) = v_; }
  /* 10304513 mov eax, 0x1030b028 */ { eax = (u32)(0x1030b028u); }
  /* 10304518 call 0x1030440e */ esp -= 4; M32(esp) = 0x1030451du; SAVEALL; F_1030440e(c); ABI_CHECK(0x1030440eu, 0x10304518u); RETCHK(0x1030451du, 0x10304518u); LOADALL;
  /* 1030451d pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1030451e or dword ptr [ebp - 4], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 10304522 call 0x1030453f */ esp -= 4; M32(esp) = 0x10304527u; SAVEALL; F_1030453f(c); ABI_CHECK(0x1030453fu, 0x10304522u); RETCHK(0x10304527u, 0x10304522u); LOADALL;
  /* 10304527 cmp dword ptr [ebp + 0x10], edi */ { const u32 m_ = (u32)(ebp + 0x10u); u32 a_ = M32(m_), b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1030452a jne 0x1030454d */ if (!ZF_) goto L_1030454d;
  /* 1030452c mov dword ptr [0x1030b990], esi */ { const u32 m_ = (u32)(0x1030b990u); M32(m_) = (u32)(esi); }
  /* 10304532 push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10304535 call 0x103043cc */ esp -= 4; M32(esp) = 0x1030453au; SAVEALL; F_103043cc(c); ABI_CHECK(0x103043ccu, 0x10304535u); RETCHK(0x1030453au, 0x10304535u); LOADALL;
  /* 1030453a xor edi, edi */ { u32 a_ = edi, b_ = edi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edi = (u32)(r_); }
  /* 1030453c xor esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esi = (u32)(r_); }
  /* 1030453e inc esi */ { u32 a_ = esi; u32 r_ = (a_ + 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1030453f cmp dword ptr [ebp + 0x10], edi */ { const u32 m_ = (u32)(ebp + 0x10u); u32 a_ = M32(m_), b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10304542 je 0x1030454c */ if (ZF_) goto L_1030454c;
  /* 10304544 push 8 */ { u32 v_ = 0x8u; esp -= 4; M32(esp) = v_; }
  /* 10304546 call 0x103051fa */ esp -= 4; M32(esp) = 0x1030454bu; SAVEALL; F_103051fa(c); ABI_CHECK(0x103051fau, 0x10304546u); RETCHK(0x1030454bu, 0x10304546u); LOADALL;
  /* 1030454b pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_1030454c:;
  /* 1030454c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_1030454d:;
  /* 1030454d call 0x10303583 */ esp -= 4; M32(esp) = 0x10304552u; SAVEALL; F_10303583(c); ABI_CHECK(0x10303583u, 0x1030454du); RETCHK(0x10304552u, 0x1030454du); LOADALL;
  /* 10304552 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1030453a(CPU *c) {
  NATIVE_HOOK(0x1030453au) REGS; LOADALL;
L_1030453a:;
  /* 1030453a xor edi, edi */ { u32 a_ = edi, b_ = edi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edi = (u32)(r_); }
  /* 1030453c xor esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esi = (u32)(r_); }
  /* 1030453e inc esi */ { u32 a_ = esi; u32 r_ = (a_ + 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1030453f cmp dword ptr [ebp + 0x10], edi */ { const u32 m_ = (u32)(ebp + 0x10u); u32 a_ = M32(m_), b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10304542 je 0x1030454c */ if (ZF_) goto L_1030454c;
  /* 10304544 push 8 */ { u32 v_ = 0x8u; esp -= 4; M32(esp) = v_; }
  /* 10304546 call 0x103051fa */ esp -= 4; M32(esp) = 0x1030454bu; SAVEALL; F_103051fa(c); ABI_CHECK(0x103051fau, 0x10304546u); RETCHK(0x1030454bu, 0x10304546u); LOADALL;
  /* 1030454b pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_1030454c:;
  /* 1030454c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1030453f(CPU *c) {
  NATIVE_HOOK(0x1030453fu) REGS; LOADALL;
L_1030453f:;
  /* 1030453f cmp dword ptr [ebp + 0x10], edi */ { const u32 m_ = (u32)(ebp + 0x10u); u32 a_ = M32(m_), b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10304542 je 0x1030454c */ if (ZF_) goto L_1030454c;
  /* 10304544 push 8 */ { u32 v_ = 0x8u; esp -= 4; M32(esp) = v_; }
  /* 10304546 call 0x103051fa */ esp -= 4; M32(esp) = 0x1030454bu; SAVEALL; F_103051fa(c); ABI_CHECK(0x103051fau, 0x10304546u); RETCHK(0x1030454bu, 0x10304546u); LOADALL;
  /* 1030454b pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_1030454c:;
  /* 1030454c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10304553(CPU *c) {
  NATIVE_HOOK(0x10304553u) REGS; LOADALL;
L_10304553:;
  /* 10304553 push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 10304555 push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 10304557 push dword ptr [esp + 0xc] */ { const u32 m_ = (u32)(esp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1030455b call 0x10304490 */ esp -= 4; M32(esp) = 0x10304560u; SAVEALL; F_10304490(c); ABI_CHECK(0x10304490u, 0x1030455bu); RETCHK(0x10304560u, 0x1030455bu); LOADALL;
  /* 10304560 add esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10304563 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10304564(CPU *c) {
  NATIVE_HOOK(0x10304564u) REGS; LOADALL;
L_10304564:;
  /* 10304564 push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 10304566 push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 10304568 push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 1030456a call 0x10304490 */ esp -= 4; M32(esp) = 0x1030456fu; SAVEALL; F_10304490(c); ABI_CHECK(0x10304490u, 0x1030456au); RETCHK(0x1030456fu, 0x1030456au); LOADALL;
  /* 1030456f add esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10304572 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10304573(CPU *c) {
  NATIVE_HOOK(0x10304573u) REGS; LOADALL;
L_10304573:;
  /* 10304573 push 0x10 */ { u32 v_ = 0x10u; esp -= 4; M32(esp) = v_; }
  /* 10304575 push 0x10309480 */ { u32 v_ = 0x10309480u; esp -= 4; M32(esp) = v_; }
  /* 1030457a call 0x10303548 */ esp -= 4; M32(esp) = 0x1030457fu; SAVEALL; F_10303548(c); ABI_CHECK(0x10303548u, 0x1030457au); RETCHK(0x1030457fu, 0x1030457au); LOADALL;
  /* 1030457f mov esi, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); esi = (u32)(M32(m_)); }
  /* 10304582 imul esi, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); s64 p_ = (s64)(s32)esi * (s64)(s32)M32(m_); u32 r_ = (u32)p_; u32 of_ = p_ != (s64)(s32)r_; esi = (u32)(r_); SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, of_, 0, 0, 4); }
  /* 10304586 mov dword ptr [ebp - 0x20], esi */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); M32(m_) = (u32)(esi); }
  /* 10304589 test esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1030458b jne 0x1030458e */ if (!ZF_) goto L_1030458e;
  /* 1030458d inc esi */ { u32 a_ = esi; u32 r_ = (a_ + 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
L_1030458e:;
  /* 1030458e xor edi, edi */ { u32 a_ = edi, b_ = edi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edi = (u32)(r_); }
  /* 10304590 mov dword ptr [ebp - 0x1c], edi */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); M32(m_) = (u32)(edi); }
  /* 10304593 cmp esi, -0x20 */ { u32 a_ = esi, b_ = 0xffffffe0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10304596 ja 0x103045fd */ if (!(CF_|ZF_)) goto L_103045fd;
  /* 10304598 cmp dword ptr [0x1030c040], 3 */ { const u32 m_ = (u32)(0x1030c040u); u32 a_ = M32(m_), b_ = 0x3u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1030459f jne 0x103045e8 */ if (!ZF_) goto L_103045e8;
  /* 103045a1 add esi, 0xf */ { u32 a_ = esi, b_ = 0xfu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 103045a4 and esi, 0xfffffff0 */ { u32 a_ = esi, b_ = 0xfffffff0u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esi = (u32)(r_); }
  /* 103045a7 mov dword ptr [ebp + 0xc], esi */ { const u32 m_ = (u32)(ebp + 0xcu); M32(m_) = (u32)(esi); }
  /* 103045aa mov ebx, dword ptr [ebp - 0x20] */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); ebx = (u32)(M32(m_)); }
  /* 103045ad cmp ebx, dword ptr [0x1030c02c] */ { const u32 m_ = (u32)(0x1030c02cu); u32 a_ = ebx, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103045b3 ja 0x103045e8 */ if (!(CF_|ZF_)) goto L_103045e8;
  /* 103045b5 push 4 */ { u32 v_ = 0x4u; esp -= 4; M32(esp) = v_; }
  /* 103045b7 call 0x103052af */ esp -= 4; M32(esp) = 0x103045bcu; SAVEALL; F_103052af(c); ABI_CHECK(0x103052afu, 0x103045b7u); RETCHK(0x103045bcu, 0x103045b7u); LOADALL;
  /* 103045bc pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 103045bd and dword ptr [ebp - 4], edi */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = edi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 103045c0 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 103045c1 call 0x10305b07 */ esp -= 4; M32(esp) = 0x103045c6u; SAVEALL; F_10305b07(c); ABI_CHECK(0x10305b07u, 0x103045c1u); RETCHK(0x103045c6u, 0x103045c1u); LOADALL;
  /* 103045c6 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 103045c7 mov dword ptr [ebp - 0x1c], eax */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); M32(m_) = (u32)(eax); }
  /* 103045ca or dword ptr [ebp - 4], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 103045ce call 0x1030461d */ esp -= 4; M32(esp) = 0x103045d3u; SAVEALL; F_1030461d(c); ABI_CHECK(0x1030461du, 0x103045ceu); RETCHK(0x103045d3u, 0x103045ceu); LOADALL;
  /* 103045d3 mov edi, dword ptr [ebp - 0x1c] */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); edi = (u32)(M32(m_)); }
  /* 103045d6 test edi, edi */ { u32 a_ = edi, b_ = edi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 103045d8 je 0x103045ec */ if (ZF_) goto L_103045ec;
  /* 103045da push dword ptr [ebp - 0x20] */ { const u32 m_ = (u32)(ebp + 0xffffffe0u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 103045dd push 0 */ { u32 v_ = 0x0u; esp -= 4; M32(esp) = v_; }
  /* 103045df push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 103045e0 call 0x10306f20 */ esp -= 4; M32(esp) = 0x103045e5u; SAVEALL; F_10306f20(c); ABI_CHECK(0x10306f20u, 0x103045e0u); RETCHK(0x103045e5u, 0x103045e0u); LOADALL;
  /* 103045e5 add esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
L_103045e8:;
  /* 103045e8 test edi, edi */ { u32 a_ = edi, b_ = edi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 103045ea jne 0x10304626 */ if (!ZF_) goto L_10304626;
L_103045ec:;
  /* 103045ec push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 103045ed push 8 */ { u32 v_ = 0x8u; esp -= 4; M32(esp) = v_; }
  /* 103045ef push dword ptr [0x1030c03c] */ { const u32 m_ = (u32)(0x1030c03cu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 103045f5 call dword ptr [0x10309030] */ { const u32 m_ = (u32)(0x10309030u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x103045fbu; SAVEALL; call_ind(c, t_); RETCHK(0x103045fbu, 0x103045f5u); LOADALL; }
  /* 103045fb mov edi, eax */ { edi = (u32)(eax); }
L_103045fd:;
  /* 103045fd test edi, edi */ { u32 a_ = edi, b_ = edi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 103045ff jne 0x10304626 */ if (!ZF_) goto L_10304626;
  /* 10304601 cmp dword ptr [0x1030bc60], edi */ { const u32 m_ = (u32)(0x1030bc60u); u32 a_ = M32(m_), b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10304607 je 0x10304626 */ if (ZF_) goto L_10304626;
  /* 10304609 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1030460a call 0x103062b4 */ esp -= 4; M32(esp) = 0x1030460fu; SAVEALL; F_103062b4(c); ABI_CHECK(0x103062b4u, 0x1030460au); RETCHK(0x1030460fu, 0x1030460au); LOADALL;
  /* 1030460f pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10304610 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10304612 jne 0x1030458e */ if (!ZF_) goto L_1030458e;
  /* 10304618 jmp 0x10304628 */ goto L_10304628;
L_10304626:;
  /* 10304626 mov eax, edi */ { eax = (u32)(edi); }
L_10304628:;
  /* 10304628 call 0x10303583 */ esp -= 4; M32(esp) = 0x1030462du; SAVEALL; F_10303583(c); ABI_CHECK(0x10303583u, 0x10304628u); RETCHK(0x1030462du, 0x10304628u); LOADALL;
  /* 1030462d ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1030461a(CPU *c) {
  NATIVE_HOOK(0x1030461au) REGS; LOADALL;
L_1030461a:;
  /* 1030461a mov esi, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); esi = (u32)(M32(m_)); }
  /* 1030461d push 4 */ { u32 v_ = 0x4u; esp -= 4; M32(esp) = v_; }
  /* 1030461f call 0x103051fa */ esp -= 4; M32(esp) = 0x10304624u; SAVEALL; F_103051fa(c); ABI_CHECK(0x103051fau, 0x1030461fu); RETCHK(0x10304624u, 0x1030461fu); LOADALL;
  /* 10304624 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10304625 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1030461d(CPU *c) {
  NATIVE_HOOK(0x1030461du) REGS; LOADALL;
L_1030461d:;
  /* 1030461d push 4 */ { u32 v_ = 0x4u; esp -= 4; M32(esp) = v_; }
  /* 1030461f call 0x103051fa */ esp -= 4; M32(esp) = 0x10304624u; SAVEALL; F_103051fa(c); ABI_CHECK(0x103051fau, 0x1030461fu); RETCHK(0x10304624u, 0x1030461fu); LOADALL;
  /* 10304624 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10304625 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1030462e(CPU *c) {
  NATIVE_HOOK(0x1030462eu) REGS; LOADALL;
L_1030462e:;
  /* 1030462e sub esp, 0x48 */ { u32 a_ = esp, b_ = 0x48u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10304631 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10304632 mov ebx, 0x480 */ { ebx = (u32)(0x480u); }
  /* 10304637 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10304638 call 0x10303744 */ esp -= 4; M32(esp) = 0x1030463du; SAVEALL; F_10303744(c); ABI_CHECK(0x10303744u, 0x10304638u); RETCHK(0x1030463du, 0x10304638u); LOADALL;
  /* 1030463d test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1030463f pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10304640 jne 0x1030464a */ if (!ZF_) goto L_1030464a;
  /* 10304642 or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10304645 jmp 0x10304827 */ goto L_10304827;
L_1030464a:;
  /* 1030464a mov dword ptr [0x1030c060], eax */ { const u32 m_ = (u32)(0x1030c060u); M32(m_) = (u32)(eax); }
  /* 1030464f mov dword ptr [0x1030c044], 0x20 */ { const u32 m_ = (u32)(0x1030c044u); M32(m_) = (u32)(0x20u); }
  /* 10304659 lea ecx, [eax + 0x480] */ ecx = (u32)((u32)(eax + 0x480u));
  /* 1030465f jmp 0x1030467f */ goto L_1030467f;
L_10304661:;
  /* 10304661 or dword ptr [eax], 0xffffffff */ { const u32 m_ = (u32)(eax); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 10304664 and dword ptr [eax + 8], 0 */ { const u32 m_ = (u32)(eax + 0x8u); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 10304668 mov byte ptr [eax + 4], 0 */ { const u32 m_ = (u32)(eax + 0x4u); M8(m_) = (u8)(0x0u); }
  /* 1030466c mov byte ptr [eax + 5], 0xa */ { const u32 m_ = (u32)(eax + 0x5u); M8(m_) = (u8)(0xau); }
  /* 10304670 mov ecx, dword ptr [0x1030c060] */ { const u32 m_ = (u32)(0x1030c060u); ecx = (u32)(M32(m_)); }
  /* 10304676 add eax, 0x24 */ { u32 a_ = eax, b_ = 0x24u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 10304679 add ecx, 0x480 */ { u32 a_ = ecx, b_ = 0x480u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); ecx = (u32)(r_); }
L_1030467f:;
  /* 1030467f cmp eax, ecx */ { u32 a_ = eax, b_ = ecx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10304681 jb 0x10304661 */ if (CF_) goto L_10304661;
  /* 10304683 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10304684 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10304685 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10304686 lea eax, [esp + 0x14] */ eax = (u32)((u32)(esp + 0x14u));
  /* 1030468a push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1030468b call dword ptr [0x10309068] */ { const u32 m_ = (u32)(0x10309068u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10304691u; SAVEALL; call_ind(c, t_); RETCHK(0x10304691u, 0x1030468bu); LOADALL; }
  /* 10304691 cmp word ptr [esp + 0x46], 0 */ { const u32 m_ = (u32)(esp + 0x46u); u32 a_ = M16(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffu; SETFC(OP_SUB, a_, b_, r_, 2); }
  /* 10304697 je 0x10304786 */ if (ZF_) goto L_10304786;
  /* 1030469d mov eax, dword ptr [esp + 0x48] */ { const u32 m_ = (u32)(esp + 0x48u); eax = (u32)(M32(m_)); }
  /* 103046a1 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 103046a3 je 0x10304786 */ if (ZF_) goto L_10304786;
  /* 103046a9 mov edi, dword ptr [eax] */ { const u32 m_ = (u32)(eax); edi = (u32)(M32(m_)); }
  /* 103046ab lea ebp, [eax + 4] */ ebp = (u32)((u32)(eax + 0x4u));
  /* 103046ae lea eax, [edi + ebp] */ eax = (u32)((u32)(edi + ebp));
  /* 103046b1 mov dword ptr [esp + 0x10], eax */ { const u32 m_ = (u32)(esp + 0x10u); M32(m_) = (u32)(eax); }
  /* 103046b5 mov eax, 0x800 */ { eax = (u32)(0x800u); }
  /* 103046ba cmp edi, eax */ { u32 a_ = edi, b_ = eax; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103046bc jl 0x103046c0 */ if (LT_) goto L_103046c0;
  /* 103046be mov edi, eax */ { edi = (u32)(eax); }
L_103046c0:;
  /* 103046c0 cmp dword ptr [0x1030c044], edi */ { const u32 m_ = (u32)(0x1030c044u); u32 a_ = M32(m_), b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103046c6 jge 0x10304716 */ if (!LT_) goto L_10304716;
  /* 103046c8 mov esi, 0x1030c064 */ { esi = (u32)(0x1030c064u); }
L_103046cd:;
  /* 103046cd push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 103046ce call 0x10303744 */ esp -= 4; M32(esp) = 0x103046d3u; SAVEALL; F_10303744(c); ABI_CHECK(0x10303744u, 0x103046ceu); RETCHK(0x103046d3u, 0x103046ceu); LOADALL;
  /* 103046d3 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 103046d5 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 103046d6 je 0x10304710 */ if (ZF_) goto L_10304710;
  /* 103046d8 add dword ptr [0x1030c044], 0x20 */ { const u32 m_ = (u32)(0x1030c044u); u32 a_ = M32(m_), b_ = 0x20u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); M32(m_) = (u32)(r_); }
  /* 103046df mov dword ptr [esi], eax */ { const u32 m_ = (u32)(esi); M32(m_) = (u32)(eax); }
  /* 103046e1 lea ecx, [eax + 0x480] */ ecx = (u32)((u32)(eax + 0x480u));
  /* 103046e7 jmp 0x103046ff */ goto L_103046ff;
L_103046e9:;
  /* 103046e9 or dword ptr [eax], 0xffffffff */ { const u32 m_ = (u32)(eax); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 103046ec and dword ptr [eax + 8], 0 */ { const u32 m_ = (u32)(eax + 0x8u); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 103046f0 mov byte ptr [eax + 4], 0 */ { const u32 m_ = (u32)(eax + 0x4u); M8(m_) = (u8)(0x0u); }
  /* 103046f4 mov byte ptr [eax + 5], 0xa */ { const u32 m_ = (u32)(eax + 0x5u); M8(m_) = (u8)(0xau); }
  /* 103046f8 mov ecx, dword ptr [esi] */ { const u32 m_ = (u32)(esi); ecx = (u32)(M32(m_)); }
  /* 103046fa add eax, 0x24 */ { u32 a_ = eax, b_ = 0x24u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 103046fd add ecx, ebx */ { u32 a_ = ecx, b_ = ebx; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); ecx = (u32)(r_); }
L_103046ff:;
  /* 103046ff cmp eax, ecx */ { u32 a_ = eax, b_ = ecx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10304701 jb 0x103046e9 */ if (CF_) goto L_103046e9;
  /* 10304703 add esi, 4 */ { u32 a_ = esi, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 10304706 cmp dword ptr [0x1030c044], edi */ { const u32 m_ = (u32)(0x1030c044u); u32 a_ = M32(m_), b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1030470c jl 0x103046cd */ if (LT_) goto L_103046cd;
  /* 1030470e jmp 0x10304716 */ goto L_10304716;
L_10304710:;
  /* 10304710 mov edi, dword ptr [0x1030c044] */ { const u32 m_ = (u32)(0x1030c044u); edi = (u32)(M32(m_)); }
L_10304716:;
  /* 10304716 xor ebx, ebx */ { u32 a_ = ebx, b_ = ebx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ebx = (u32)(r_); }
  /* 10304718 test edi, edi */ { u32 a_ = edi, b_ = edi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1030471a jle 0x10304786 */ if ((ZF_|LT_)) goto L_10304786;
L_1030471c:;
  /* 1030471c mov eax, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); eax = (u32)(M32(m_)); }
  /* 10304720 mov eax, dword ptr [eax] */ { const u32 m_ = (u32)(eax); eax = (u32)(M32(m_)); }
  /* 10304722 cmp eax, -1 */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10304725 je 0x1030477b */ if (ZF_) goto L_1030477b;
  /* 10304727 mov cl, byte ptr [ebp] */ { const u32 m_ = (u32)(ebp); ecx = (ecx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1030472a test cl, 1 */ { u32 a_ = (ecx & 0xffu), b_ = 0x1u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 1030472d je 0x1030477b */ if (ZF_) goto L_1030477b;
  /* 1030472f test cl, 8 */ { u32 a_ = (ecx & 0xffu), b_ = 0x8u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10304732 jne 0x1030473f */ if (!ZF_) goto L_1030473f;
  /* 10304734 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10304735 call dword ptr [0x10309064] */ { const u32 m_ = (u32)(0x10309064u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1030473bu; SAVEALL; call_ind(c, t_); RETCHK(0x1030473bu, 0x10304735u); LOADALL; }
  /* 1030473b test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1030473d je 0x1030477b */ if (ZF_) goto L_1030477b;
L_1030473f:;
  /* 1030473f mov ecx, ebx */ { ecx = (u32)(ebx); }
  /* 10304741 mov eax, ebx */ { eax = (u32)(ebx); }
  /* 10304743 and eax, 0x1f */ { u32 a_ = eax, b_ = 0x1fu; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10304746 lea eax, [eax + eax*8] */ eax = (u32)((u32)(eax + eax * 8u));
  /* 10304749 sar ecx, 5 */ { u32 n_ = (5u) & 31u; if (n_) { u32 a_ = ecx; s32 s_ = sxt(a_, 4); u32 r_ = (u32)(s_ >> (n_ > 31u ? 31u : n_)) & 0xffffffffu; u32 cf_ = (u32)(s_ >> (n_ - 1u)) & 1u; SETF(OP_RES, 0, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); ecx = (u32)(r_); } }
  /* 1030474c mov ecx, dword ptr [ecx*4 + 0x1030c060] */ { const u32 m_ = (u32)(ecx * 4u + 0x1030c060u); ecx = (u32)(M32(m_)); }
  /* 10304753 lea esi, [ecx + eax*4] */ esi = (u32)((u32)(ecx + eax * 4u));
  /* 10304756 mov eax, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); eax = (u32)(M32(m_)); }
  /* 1030475a mov eax, dword ptr [eax] */ { const u32 m_ = (u32)(eax); eax = (u32)(M32(m_)); }
  /* 1030475c mov dword ptr [esi], eax */ { const u32 m_ = (u32)(esi); M32(m_) = (u32)(eax); }
  /* 1030475e mov al, byte ptr [ebp] */ { const u32 m_ = (u32)(ebp); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10304761 mov byte ptr [esi + 4], al */ { const u32 m_ = (u32)(esi + 0x4u); M8(m_) = (u8)((eax & 0xffu)); }
  /* 10304764 lea eax, [esi + 0xc] */ eax = (u32)((u32)(esi + 0xcu));
  /* 10304767 push 0xfa0 */ { u32 v_ = 0xfa0u; esp -= 4; M32(esp) = v_; }
  /* 1030476c push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1030476d call 0x10306f90 */ esp -= 4; M32(esp) = 0x10304772u; SAVEALL; F_10306f90(c); ABI_CHECK(0x10306f90u, 0x1030476du); RETCHK(0x10304772u, 0x1030476du); LOADALL;
  /* 10304772 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10304774 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10304775 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10304776 je 0x103047a6 */ if (ZF_) goto L_103047a6;
  /* 10304778 inc dword ptr [esi + 8] */ { const u32 m_ = (u32)(esi + 0x8u); u32 a_ = M32(m_); u32 r_ = (a_ + 1u) & 0xffffffffu; M32(m_) = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
L_1030477b:;
  /* 1030477b add dword ptr [esp + 0x10], 4 */ { const u32 m_ = (u32)(esp + 0x10u); u32 a_ = M32(m_), b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); M32(m_) = (u32)(r_); }
  /* 10304780 inc ebx */ { u32 a_ = ebx; u32 r_ = (a_ + 1u) & 0xffffffffu; ebx = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10304781 inc ebp */ { u32 a_ = ebp; u32 r_ = (a_ + 1u) & 0xffffffffu; ebp = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10304782 cmp ebx, edi */ { u32 a_ = ebx, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10304784 jl 0x1030471c */ if (LT_) goto L_1030471c;
L_10304786:;
  /* 10304786 xor ebx, ebx */ { u32 a_ = ebx, b_ = ebx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ebx = (u32)(r_); }
L_10304788:;
  /* 10304788 mov ecx, dword ptr [0x1030c060] */ { const u32 m_ = (u32)(0x1030c060u); ecx = (u32)(M32(m_)); }
  /* 1030478e lea eax, [ebx + ebx*8] */ eax = (u32)((u32)(ebx + ebx * 8u));
  /* 10304791 lea esi, [ecx + eax*4] */ esi = (u32)((u32)(ecx + eax * 4u));
  /* 10304794 cmp dword ptr [esi], -1 */ { const u32 m_ = (u32)(esi); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10304797 jne 0x10304808 */ if (!ZF_) goto L_10304808;
  /* 10304799 test ebx, ebx */ { u32 a_ = ebx, b_ = ebx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1030479b mov byte ptr [esi + 4], 0x81 */ { const u32 m_ = (u32)(esi + 0x4u); M8(m_) = (u8)(0x81u); }
  /* 1030479f jne 0x103047ab */ if (!ZF_) goto L_103047ab;
  /* 103047a1 push -0xa */ { u32 v_ = 0xfffffff6u; esp -= 4; M32(esp) = v_; }
  /* 103047a3 pop eax */ { u32 v_ = M32(esp); esp += 4; eax = (u32)(v_); }
  /* 103047a4 jmp 0x103047b5 */ goto L_103047b5;
L_103047a6:;
  /* 103047a6 or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 103047a9 jmp 0x10304824 */ goto L_10304824;
L_103047ab:;
  /* 103047ab mov eax, ebx */ { eax = (u32)(ebx); }
  /* 103047ad dec eax */ { u32 a_ = eax; u32 r_ = (a_ - 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 103047ae neg eax */ { u32 a_ = eax; u32 r_ = (0u - a_) & 0xffffffffu; eax = (u32)(r_); SETFC(OP_SUB, 0, a_, r_, 4); }
  /* 103047b0 sbb eax, eax */ { u32 a_ = eax, b_ = eax; u32 ci_ = CF_; u32 r_ = (a_ - b_ - ci_) & 0xffffffffu; u32 co_ = ci_ ? (a_ <= b_) : (a_ < b_); u32 of_ = (((a_ ^ b_) & (a_ ^ r_)) & SIGNB(4)) != 0; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, co_, 0, 0, 4); eax = (u32)(r_); }
  /* 103047b2 add eax, -0xb */ { u32 a_ = eax, b_ = 0xfffffff5u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
L_103047b5:;
  /* 103047b5 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 103047b6 call dword ptr [0x10309060] */ { const u32 m_ = (u32)(0x10309060u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x103047bcu; SAVEALL; call_ind(c, t_); RETCHK(0x103047bcu, 0x103047b6u); LOADALL; }
  /* 103047bc mov edi, eax */ { edi = (u32)(eax); }
  /* 103047be cmp edi, -1 */ { u32 a_ = edi, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103047c1 je 0x10304802 */ if (ZF_) goto L_10304802;
  /* 103047c3 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 103047c4 call dword ptr [0x10309064] */ { const u32 m_ = (u32)(0x10309064u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x103047cau; SAVEALL; call_ind(c, t_); RETCHK(0x103047cau, 0x103047c4u); LOADALL; }
  /* 103047ca test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 103047cc je 0x10304802 */ if (ZF_) goto L_10304802;
  /* 103047ce and eax, 0xff */ { u32 a_ = eax, b_ = 0xffu; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 103047d3 cmp eax, 2 */ { u32 a_ = eax, b_ = 0x2u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103047d6 mov dword ptr [esi], edi */ { const u32 m_ = (u32)(esi); M32(m_) = (u32)(edi); }
  /* 103047d8 jne 0x103047e0 */ if (!ZF_) goto L_103047e0;
  /* 103047da or byte ptr [esi + 4], 0x40 */ { const u32 m_ = (u32)(esi + 0x4u); u32 a_ = M8(m_), b_ = 0x40u; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 1); M8(m_) = (u8)(r_); }
  /* 103047de jmp 0x103047e9 */ goto L_103047e9;
L_103047e0:;
  /* 103047e0 cmp eax, 3 */ { u32 a_ = eax, b_ = 0x3u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103047e3 jne 0x103047e9 */ if (!ZF_) goto L_103047e9;
  /* 103047e5 or byte ptr [esi + 4], 8 */ { const u32 m_ = (u32)(esi + 0x4u); u32 a_ = M8(m_), b_ = 0x8u; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 1); M8(m_) = (u8)(r_); }
L_103047e9:;
  /* 103047e9 lea eax, [esi + 0xc] */ eax = (u32)((u32)(esi + 0xcu));
  /* 103047ec push 0xfa0 */ { u32 v_ = 0xfa0u; esp -= 4; M32(esp) = v_; }
  /* 103047f1 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 103047f2 call 0x10306f90 */ esp -= 4; M32(esp) = 0x103047f7u; SAVEALL; F_10306f90(c); ABI_CHECK(0x10306f90u, 0x103047f2u); RETCHK(0x103047f7u, 0x103047f2u); LOADALL;
  /* 103047f7 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 103047f9 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 103047fa pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 103047fb je 0x103047a6 */ if (ZF_) goto L_103047a6;
  /* 103047fd inc dword ptr [esi + 8] */ { const u32 m_ = (u32)(esi + 0x8u); u32 a_ = M32(m_); u32 r_ = (a_ + 1u) & 0xffffffffu; M32(m_) = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10304800 jmp 0x1030480c */ goto L_1030480c;
L_10304802:;
  /* 10304802 or byte ptr [esi + 4], 0x40 */ { const u32 m_ = (u32)(esi + 0x4u); u32 a_ = M8(m_), b_ = 0x40u; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 1); M8(m_) = (u8)(r_); }
  /* 10304806 jmp 0x1030480c */ goto L_1030480c;
L_10304808:;
  /* 10304808 or byte ptr [esi + 4], 0x80 */ { const u32 m_ = (u32)(esi + 0x4u); u32 a_ = M8(m_), b_ = 0x80u; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 1); M8(m_) = (u8)(r_); }
L_1030480c:;
  /* 1030480c inc ebx */ { u32 a_ = ebx; u32 r_ = (a_ + 1u) & 0xffffffffu; ebx = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1030480d cmp ebx, 3 */ { u32 a_ = ebx, b_ = 0x3u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10304810 jl 0x10304788 */ if (LT_) goto L_10304788;
  /* 10304816 push dword ptr [0x1030c044] */ { const u32 m_ = (u32)(0x1030c044u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1030481c call dword ptr [0x1030905c] */ { const u32 m_ = (u32)(0x1030905cu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10304822u; SAVEALL; call_ind(c, t_); RETCHK(0x10304822u, 0x1030481cu); LOADALL; }
  /* 10304822 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
L_10304824:;
  /* 10304824 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10304825 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10304826 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
L_10304827:;
  /* 10304827 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10304828 add esp, 0x48 */ { u32 a_ = esp, b_ = 0x48u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1030482b ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1030482c(CPU *c) {
  NATIVE_HOOK(0x1030482cu) REGS; LOADALL;
L_1030482c:;
  /* 1030482c push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1030482d push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1030482e mov esi, 0x1030c060 */ { esi = (u32)(0x1030c060u); }
L_10304833:;
  /* 10304833 mov edi, dword ptr [esi] */ { const u32 m_ = (u32)(esi); edi = (u32)(M32(m_)); }
  /* 10304835 test edi, edi */ { u32 a_ = edi, b_ = edi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10304837 je 0x1030486a */ if (ZF_) goto L_1030486a;
  /* 10304839 lea eax, [edi + 0x480] */ eax = (u32)((u32)(edi + 0x480u));
  /* 1030483f jmp 0x1030485b */ goto L_1030485b;
L_10304841:;
  /* 10304841 cmp dword ptr [edi + 8], 0 */ { const u32 m_ = (u32)(edi + 0x8u); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10304845 je 0x10304851 */ if (ZF_) goto L_10304851;
  /* 10304847 lea eax, [edi + 0xc] */ eax = (u32)((u32)(edi + 0xcu));
  /* 1030484a push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1030484b call dword ptr [0x1030906c] */ { const u32 m_ = (u32)(0x1030906cu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10304851u; SAVEALL; call_ind(c, t_); RETCHK(0x10304851u, 0x1030484bu); LOADALL; }
L_10304851:;
  /* 10304851 mov eax, dword ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (u32)(M32(m_)); }
  /* 10304853 add edi, 0x24 */ { u32 a_ = edi, b_ = 0x24u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
  /* 10304856 add eax, 0x480 */ { u32 a_ = eax, b_ = 0x480u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
L_1030485b:;
  /* 1030485b cmp edi, eax */ { u32 a_ = edi, b_ = eax; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1030485d jb 0x10304841 */ if (CF_) goto L_10304841;
  /* 1030485f push dword ptr [esi] */ { const u32 m_ = (u32)(esi); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10304861 call 0x10303326 */ esp -= 4; M32(esp) = 0x10304866u; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x10304861u); RETCHK(0x10304866u, 0x10304861u); LOADALL;
  /* 10304866 and dword ptr [esi], 0 */ { const u32 m_ = (u32)(esi); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 10304869 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_1030486a:;
  /* 1030486a add esi, 4 */ { u32 a_ = esi, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
  /* 1030486d cmp esi, 0x1030c160 */ { u32 a_ = esi, b_ = 0x1030c160u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10304873 jl 0x10304833 */ if (LT_) goto L_10304833;
  /* 10304875 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10304876 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10304877 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10304878(CPU *c) {
  NATIVE_HOOK(0x10304878u) REGS; LOADALL;
L_10304878:;
  /* 10304878 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10304879 xor ebx, ebx */ { u32 a_ = ebx, b_ = ebx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ebx = (u32)(r_); }
  /* 1030487b cmp dword ptr [0x1030c16c], ebx */ { const u32 m_ = (u32)(0x1030c16cu); u32 a_ = M32(m_), b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10304881 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10304882 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10304883 jne 0x1030488a */ if (!ZF_) goto L_1030488a;
  /* 10304885 call 0x10306ded */ esp -= 4; M32(esp) = 0x1030488au; SAVEALL; F_10306ded(c); ABI_CHECK(0x10306dedu, 0x10304885u); RETCHK(0x1030488au, 0x10304885u); LOADALL;
L_1030488a:;
  /* 1030488a mov esi, dword ptr [0x1030b928] */ { const u32 m_ = (u32)(0x1030b928u); esi = (u32)(M32(m_)); }
  /* 10304890 xor edi, edi */ { u32 a_ = edi, b_ = edi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edi = (u32)(r_); }
  /* 10304892 cmp esi, ebx */ { u32 a_ = esi, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10304894 jne 0x103048a8 */ if (!ZF_) goto L_103048a8;
  /* 10304896 jmp 0x103048c8 */ goto L_103048c8;
L_10304898:;
  /* 10304898 cmp al, 0x3d */ { u32 a_ = (eax & 0xffu), b_ = 0x3du; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 1030489a je 0x1030489d */ if (ZF_) goto L_1030489d;
  /* 1030489c inc edi */ { u32 a_ = edi; u32 r_ = (a_ + 1u) & 0xffffffffu; edi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
L_1030489d:;
  /* 1030489d push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1030489e call 0x10306000 */ esp -= 4; M32(esp) = 0x103048a3u; SAVEALL; F_10306000(c); ABI_CHECK(0x10306000u, 0x1030489eu); RETCHK(0x103048a3u, 0x1030489eu); LOADALL;
  /* 103048a3 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 103048a4 lea esi, [esi + eax + 1] */ esi = (u32)((u32)(esi + eax + 0x1u));
L_103048a8:;
  /* 103048a8 mov al, byte ptr [esi] */ { const u32 m_ = (u32)(esi); eax = (eax & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103048aa cmp al, bl */ { u32 a_ = (eax & 0xffu), b_ = (ebx & 0xffu); u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 103048ac jne 0x10304898 */ if (!ZF_) goto L_10304898;
  /* 103048ae lea eax, [edi*4 + 4] */ eax = (u32)((u32)(edi * 4u + 0x4u));
  /* 103048b5 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 103048b6 call 0x10303744 */ esp -= 4; M32(esp) = 0x103048bbu; SAVEALL; F_10303744(c); ABI_CHECK(0x10303744u, 0x103048b6u); RETCHK(0x103048bbu, 0x103048b6u); LOADALL;
  /* 103048bb mov edi, eax */ { edi = (u32)(eax); }
  /* 103048bd cmp edi, ebx */ { u32 a_ = edi, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103048bf pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 103048c0 mov dword ptr [0x1030b970], edi */ { const u32 m_ = (u32)(0x1030b970u); M32(m_) = (u32)(edi); }
  /* 103048c6 jne 0x103048cd */ if (!ZF_) goto L_103048cd;
L_103048c8:;
  /* 103048c8 or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 103048cb jmp 0x10304925 */ goto L_10304925;
L_103048cd:;
  /* 103048cd mov esi, dword ptr [0x1030b928] */ { const u32 m_ = (u32)(0x1030b928u); esi = (u32)(M32(m_)); }
  /* 103048d3 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 103048d4 jmp 0x10304900 */ goto L_10304900;
L_103048d6:;
  /* 103048d6 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 103048d7 call 0x10306000 */ esp -= 4; M32(esp) = 0x103048dcu; SAVEALL; F_10306000(c); ABI_CHECK(0x10306000u, 0x103048d7u); RETCHK(0x103048dcu, 0x103048d7u); LOADALL;
  /* 103048dc mov ebp, eax */ { ebp = (u32)(eax); }
  /* 103048de inc ebp */ { u32 a_ = ebp; u32 r_ = (a_ + 1u) & 0xffffffffu; ebp = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 103048df cmp byte ptr [esi], 0x3d */ { const u32 m_ = (u32)(esi); u32 a_ = M8(m_), b_ = 0x3du; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 103048e2 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 103048e3 je 0x103048fe */ if (ZF_) goto L_103048fe;
  /* 103048e5 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 103048e6 call 0x10303744 */ esp -= 4; M32(esp) = 0x103048ebu; SAVEALL; F_10303744(c); ABI_CHECK(0x10303744u, 0x103048e6u); RETCHK(0x103048ebu, 0x103048e6u); LOADALL;
  /* 103048eb cmp eax, ebx */ { u32 a_ = eax, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103048ed pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 103048ee mov dword ptr [edi], eax */ { const u32 m_ = (u32)(edi); M32(m_) = (u32)(eax); }
  /* 103048f0 je 0x10304929 */ if (ZF_) goto L_10304929;
  /* 103048f2 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 103048f3 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 103048f4 call 0x10305f00 */ esp -= 4; M32(esp) = 0x103048f9u; SAVEALL; F_10305f00(c); ABI_CHECK(0x10305f00u, 0x103048f4u); RETCHK(0x103048f9u, 0x103048f4u); LOADALL;
  /* 103048f9 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 103048fa pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 103048fb add edi, 4 */ { u32 a_ = edi, b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); edi = (u32)(r_); }
L_103048fe:;
  /* 103048fe add esi, ebp */ { u32 a_ = esi, b_ = ebp; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esi = (u32)(r_); }
L_10304900:;
  /* 10304900 cmp byte ptr [esi], bl */ { const u32 m_ = (u32)(esi); u32 a_ = M8(m_), b_ = (ebx & 0xffu); u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 10304902 jne 0x103048d6 */ if (!ZF_) goto L_103048d6;
  /* 10304904 push dword ptr [0x1030b928] */ { const u32 m_ = (u32)(0x1030b928u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1030490a call 0x10303326 */ esp -= 4; M32(esp) = 0x1030490fu; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x1030490au); RETCHK(0x1030490fu, 0x1030490au); LOADALL;
  /* 1030490f mov dword ptr [0x1030b928], ebx */ { const u32 m_ = (u32)(0x1030b928u); M32(m_) = (u32)(ebx); }
  /* 10304915 mov dword ptr [edi], ebx */ { const u32 m_ = (u32)(edi); M32(m_) = (u32)(ebx); }
  /* 10304917 mov dword ptr [0x1030c160], 1 */ { const u32 m_ = (u32)(0x1030c160u); M32(m_) = (u32)(0x1u); }
  /* 10304921 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
L_10304923:;
  /* 10304923 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10304924 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
L_10304925:;
  /* 10304925 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10304926 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10304927 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10304928 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_10304929:;
  /* 10304929 push dword ptr [0x1030b970] */ { const u32 m_ = (u32)(0x1030b970u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1030492f call 0x10303326 */ esp -= 4; M32(esp) = 0x10304934u; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x1030492fu); RETCHK(0x10304934u, 0x1030492fu); LOADALL;
  /* 10304934 mov dword ptr [0x1030b970], ebx */ { const u32 m_ = (u32)(0x1030b970u); M32(m_) = (u32)(ebx); }
  /* 1030493a or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1030493d jmp 0x10304923 */ goto L_10304923;
}

void F_1030493f(CPU *c) {
  NATIVE_HOOK(0x1030493fu) REGS; LOADALL;
L_1030493f:;
  /* 1030493f push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10304940 mov ebp, esp */ { ebp = (u32)(esp); }
  /* 10304942 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10304943 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10304944 mov ebx, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); ebx = (u32)(M32(m_)); }
  /* 10304947 xor edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 10304949 cmp dword ptr [ebp + 8], edx */ { const u32 m_ = (u32)(ebp + 0x8u); u32 a_ = M32(m_), b_ = edx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1030494c push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1030494d mov dword ptr [esi], edx */ { const u32 m_ = (u32)(esi); M32(m_) = (u32)(edx); }
  /* 1030494f mov edi, ecx */ { edi = (u32)(ecx); }
  /* 10304951 mov dword ptr [ebx], 1 */ { const u32 m_ = (u32)(ebx); M32(m_) = (u32)(0x1u); }
  /* 10304957 je 0x10304962 */ if (ZF_) goto L_10304962;
  /* 10304959 mov ecx, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); ecx = (u32)(M32(m_)); }
  /* 1030495c add dword ptr [ebp + 8], 4 */ { const u32 m_ = (u32)(ebp + 0x8u); u32 a_ = M32(m_), b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); M32(m_) = (u32)(r_); }
  /* 10304960 mov dword ptr [ecx], edi */ { const u32 m_ = (u32)(ecx); M32(m_) = (u32)(edi); }
L_10304962:;
  /* 10304962 cmp byte ptr [eax], 0x22 */ { const u32 m_ = (u32)(eax); u32 a_ = M8(m_), b_ = 0x22u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 10304965 jne 0x10304975 */ if (!ZF_) goto L_10304975;
  /* 10304967 xor ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
  /* 10304969 test edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1030496b sete cl */ { ecx = (ecx & 0xffffff00u) | ((u32)((ZF_) ? 1u : 0u) & 0xffu); }
  /* 1030496e inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1030496f mov edx, ecx */ { edx = (u32)(ecx); }
  /* 10304971 mov cl, 0x22 */ { ecx = (ecx & 0xffffff00u) | ((u32)(0x22u) & 0xffu); }
  /* 10304973 jmp 0x103049a2 */ goto L_103049a2;
L_10304975:;
  /* 10304975 inc dword ptr [esi] */ { const u32 m_ = (u32)(esi); u32 a_ = M32(m_); u32 r_ = (a_ + 1u) & 0xffffffffu; M32(m_) = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10304977 test edi, edi */ { u32 a_ = edi, b_ = edi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10304979 je 0x10304980 */ if (ZF_) goto L_10304980;
  /* 1030497b mov cl, byte ptr [eax] */ { const u32 m_ = (u32)(eax); ecx = (ecx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 1030497d mov byte ptr [edi], cl */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((ecx & 0xffu)); }
  /* 1030497f inc edi */ { u32 a_ = edi; u32 r_ = (a_ + 1u) & 0xffffffffu; edi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
L_10304980:;
  /* 10304980 mov cl, byte ptr [eax] */ { const u32 m_ = (u32)(eax); ecx = (ecx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10304982 movzx ebx, cl */ { ebx = (u32)((ecx & 0xffu)); }
  /* 10304985 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10304986 test byte ptr [ebx + 0x1030be01], 4 */ { const u32 m_ = (u32)(ebx + 0x1030be01u); u32 a_ = M8(m_), b_ = 0x4u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 1030498d je 0x1030499b */ if (ZF_) goto L_1030499b;
  /* 1030498f inc dword ptr [esi] */ { const u32 m_ = (u32)(esi); u32 a_ = M32(m_); u32 r_ = (a_ + 1u) & 0xffffffffu; M32(m_) = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10304991 test edi, edi */ { u32 a_ = edi, b_ = edi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10304993 je 0x1030499a */ if (ZF_) goto L_1030499a;
  /* 10304995 mov bl, byte ptr [eax] */ { const u32 m_ = (u32)(eax); ebx = (ebx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10304997 mov byte ptr [edi], bl */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((ebx & 0xffu)); }
  /* 10304999 inc edi */ { u32 a_ = edi; u32 r_ = (a_ + 1u) & 0xffffffffu; edi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
L_1030499a:;
  /* 1030499a inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
L_1030499b:;
  /* 1030499b test cl, cl */ { u32 a_ = (ecx & 0xffu), b_ = (ecx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 1030499d mov ebx, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); ebx = (u32)(M32(m_)); }
  /* 103049a0 je 0x103049d4 */ if (ZF_) goto L_103049d4;
L_103049a2:;
  /* 103049a2 test edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 103049a4 jne 0x10304962 */ if (!ZF_) goto L_10304962;
  /* 103049a6 cmp cl, 0x20 */ { u32 a_ = (ecx & 0xffu), b_ = 0x20u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 103049a9 je 0x103049b0 */ if (ZF_) goto L_103049b0;
  /* 103049ab cmp cl, 9 */ { u32 a_ = (ecx & 0xffu), b_ = 0x9u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 103049ae jne 0x10304962 */ if (!ZF_) goto L_10304962;
L_103049b0:;
  /* 103049b0 test edi, edi */ { u32 a_ = edi, b_ = edi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 103049b2 je 0x103049b8 */ if (ZF_) goto L_103049b8;
  /* 103049b4 mov byte ptr [edi - 1], 0 */ { const u32 m_ = (u32)(edi + 0xffffffffu); M8(m_) = (u8)(0x0u); }
L_103049b8:;
  /* 103049b8 and dword ptr [ebp - 4], 0 */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
L_103049bc:;
  /* 103049bc cmp byte ptr [eax], 0 */ { const u32 m_ = (u32)(eax); u32 a_ = M8(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 103049bf je 0x10304a9b */ if (ZF_) goto L_10304a9b;
L_103049c5:;
  /* 103049c5 mov cl, byte ptr [eax] */ { const u32 m_ = (u32)(eax); ecx = (ecx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 103049c7 cmp cl, 0x20 */ { u32 a_ = (ecx & 0xffu), b_ = 0x20u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 103049ca je 0x103049d1 */ if (ZF_) goto L_103049d1;
  /* 103049cc cmp cl, 9 */ { u32 a_ = (ecx & 0xffu), b_ = 0x9u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 103049cf jne 0x103049d7 */ if (!ZF_) goto L_103049d7;
L_103049d1:;
  /* 103049d1 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 103049d2 jmp 0x103049c5 */ goto L_103049c5;
L_103049d4:;
  /* 103049d4 dec eax */ { u32 a_ = eax; u32 r_ = (a_ - 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 103049d5 jmp 0x103049b8 */ goto L_103049b8;
L_103049d7:;
  /* 103049d7 cmp byte ptr [eax], 0 */ { const u32 m_ = (u32)(eax); u32 a_ = M8(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 103049da je 0x10304a9b */ if (ZF_) goto L_10304a9b;
  /* 103049e0 cmp dword ptr [ebp + 8], 0 */ { const u32 m_ = (u32)(ebp + 0x8u); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 103049e4 je 0x103049ef */ if (ZF_) goto L_103049ef;
  /* 103049e6 mov ecx, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); ecx = (u32)(M32(m_)); }
  /* 103049e9 add dword ptr [ebp + 8], 4 */ { const u32 m_ = (u32)(ebp + 0x8u); u32 a_ = M32(m_), b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); M32(m_) = (u32)(r_); }
  /* 103049ed mov dword ptr [ecx], edi */ { const u32 m_ = (u32)(ecx); M32(m_) = (u32)(edi); }
L_103049ef:;
  /* 103049ef inc dword ptr [ebx] */ { const u32 m_ = (u32)(ebx); u32 a_ = M32(m_); u32 r_ = (a_ + 1u) & 0xffffffffu; M32(m_) = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
L_103049f1:;
  /* 103049f1 xor ebx, ebx */ { u32 a_ = ebx, b_ = ebx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ebx = (u32)(r_); }
  /* 103049f3 inc ebx */ { u32 a_ = ebx; u32 r_ = (a_ + 1u) & 0xffffffffu; ebx = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 103049f4 xor edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edx = (u32)(r_); }
  /* 103049f6 jmp 0x103049fa */ goto L_103049fa;
L_103049f8:;
  /* 103049f8 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 103049f9 inc edx */ { u32 a_ = edx; u32 r_ = (a_ + 1u) & 0xffffffffu; edx = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
L_103049fa:;
  /* 103049fa cmp byte ptr [eax], 0x5c */ { const u32 m_ = (u32)(eax); u32 a_ = M8(m_), b_ = 0x5cu; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 103049fd je 0x103049f8 */ if (ZF_) goto L_103049f8;
  /* 103049ff cmp byte ptr [eax], 0x22 */ { const u32 m_ = (u32)(eax); u32 a_ = M8(m_), b_ = 0x22u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 10304a02 jne 0x10304a2a */ if (!ZF_) goto L_10304a2a;
  /* 10304a04 test dl, 1 */ { u32 a_ = (edx & 0xffu), b_ = 0x1u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10304a07 jne 0x10304a28 */ if (!ZF_) goto L_10304a28;
  /* 10304a09 cmp dword ptr [ebp - 4], 0 */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10304a0d je 0x10304a1b */ if (ZF_) goto L_10304a1b;
  /* 10304a0f lea ecx, [eax + 1] */ ecx = (u32)((u32)(eax + 0x1u));
  /* 10304a12 cmp byte ptr [ecx], 0x22 */ { const u32 m_ = (u32)(ecx); u32 a_ = M8(m_), b_ = 0x22u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 10304a15 jne 0x10304a1b */ if (!ZF_) goto L_10304a1b;
  /* 10304a17 mov eax, ecx */ { eax = (u32)(ecx); }
  /* 10304a19 jmp 0x10304a1d */ goto L_10304a1d;
L_10304a1b:;
  /* 10304a1b xor ebx, ebx */ { u32 a_ = ebx, b_ = ebx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ebx = (u32)(r_); }
L_10304a1d:;
  /* 10304a1d xor ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
  /* 10304a1f cmp dword ptr [ebp - 4], ecx */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = ecx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10304a22 sete cl */ { ecx = (ecx & 0xffffff00u) | ((u32)((ZF_) ? 1u : 0u) & 0xffu); }
  /* 10304a25 mov dword ptr [ebp - 4], ecx */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(ecx); }
L_10304a28:;
  /* 10304a28 shr edx, 1 */ { u32 n_ = (1u) & 31u; if (n_) { u32 a_ = edx; u32 r_ = n_ < 32u ? a_ >> n_ : 0u; u32 cf_ = (a_ >> (n_ - 1u)) & 1u; u32 of_ = (a_ >> 31) & 1u; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); edx = (u32)(r_); } }
L_10304a2a:;
  /* 10304a2a test edx, edx */ { u32 a_ = edx, b_ = edx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10304a2c je 0x10304a3b */ if (ZF_) goto L_10304a3b;
L_10304a2e:;
  /* 10304a2e test edi, edi */ { u32 a_ = edi, b_ = edi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10304a30 je 0x10304a36 */ if (ZF_) goto L_10304a36;
  /* 10304a32 mov byte ptr [edi], 0x5c */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)(0x5cu); }
  /* 10304a35 inc edi */ { u32 a_ = edi; u32 r_ = (a_ + 1u) & 0xffffffffu; edi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
L_10304a36:;
  /* 10304a36 inc dword ptr [esi] */ { const u32 m_ = (u32)(esi); u32 a_ = M32(m_); u32 r_ = (a_ + 1u) & 0xffffffffu; M32(m_) = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10304a38 dec edx */ { u32 a_ = edx; u32 r_ = (a_ - 1u) & 0xffffffffu; edx = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 10304a39 jne 0x10304a2e */ if (!ZF_) goto L_10304a2e;
L_10304a3b:;
  /* 10304a3b mov cl, byte ptr [eax] */ { const u32 m_ = (u32)(eax); ecx = (ecx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10304a3d test cl, cl */ { u32 a_ = (ecx & 0xffu), b_ = (ecx & 0xffu); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10304a3f je 0x10304a89 */ if (ZF_) goto L_10304a89;
  /* 10304a41 cmp dword ptr [ebp - 4], 0 */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10304a45 jne 0x10304a51 */ if (!ZF_) goto L_10304a51;
  /* 10304a47 cmp cl, 0x20 */ { u32 a_ = (ecx & 0xffu), b_ = 0x20u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 10304a4a je 0x10304a89 */ if (ZF_) goto L_10304a89;
  /* 10304a4c cmp cl, 9 */ { u32 a_ = (ecx & 0xffu), b_ = 0x9u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 10304a4f je 0x10304a89 */ if (ZF_) goto L_10304a89;
L_10304a51:;
  /* 10304a51 test ebx, ebx */ { u32 a_ = ebx, b_ = ebx; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10304a53 je 0x10304a83 */ if (ZF_) goto L_10304a83;
  /* 10304a55 test edi, edi */ { u32 a_ = edi, b_ = edi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10304a57 je 0x10304a72 */ if (ZF_) goto L_10304a72;
  /* 10304a59 movzx edx, cl */ { edx = (u32)((ecx & 0xffu)); }
  /* 10304a5c test byte ptr [edx + 0x1030be01], 4 */ { const u32 m_ = (u32)(edx + 0x1030be01u); u32 a_ = M8(m_), b_ = 0x4u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10304a63 je 0x10304a6b */ if (ZF_) goto L_10304a6b;
  /* 10304a65 mov byte ptr [edi], cl */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((ecx & 0xffu)); }
  /* 10304a67 inc edi */ { u32 a_ = edi; u32 r_ = (a_ + 1u) & 0xffffffffu; edi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10304a68 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10304a69 inc dword ptr [esi] */ { const u32 m_ = (u32)(esi); u32 a_ = M32(m_); u32 r_ = (a_ + 1u) & 0xffffffffu; M32(m_) = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
L_10304a6b:;
  /* 10304a6b mov cl, byte ptr [eax] */ { const u32 m_ = (u32)(eax); ecx = (ecx & 0xffffff00u) | ((u32)(M8(m_)) & 0xffu); }
  /* 10304a6d mov byte ptr [edi], cl */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)((ecx & 0xffu)); }
  /* 10304a6f inc edi */ { u32 a_ = edi; u32 r_ = (a_ + 1u) & 0xffffffffu; edi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10304a70 jmp 0x10304a81 */ goto L_10304a81;
L_10304a72:;
  /* 10304a72 movzx ecx, cl */ { ecx = (u32)((ecx & 0xffu)); }
  /* 10304a75 test byte ptr [ecx + 0x1030be01], 4 */ { const u32 m_ = (u32)(ecx + 0x1030be01u); u32 a_ = M8(m_), b_ = 0x4u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 10304a7c je 0x10304a81 */ if (ZF_) goto L_10304a81;
  /* 10304a7e inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10304a7f inc dword ptr [esi] */ { const u32 m_ = (u32)(esi); u32 a_ = M32(m_); u32 r_ = (a_ + 1u) & 0xffffffffu; M32(m_) = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
L_10304a81:;
  /* 10304a81 inc dword ptr [esi] */ { const u32 m_ = (u32)(esi); u32 a_ = M32(m_); u32 r_ = (a_ + 1u) & 0xffffffffu; M32(m_) = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
L_10304a83:;
  /* 10304a83 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10304a84 jmp 0x103049f1 */ goto L_103049f1;
L_10304a89:;
  /* 10304a89 test edi, edi */ { u32 a_ = edi, b_ = edi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10304a8b je 0x10304a91 */ if (ZF_) goto L_10304a91;
  /* 10304a8d mov byte ptr [edi], 0 */ { const u32 m_ = (u32)(edi); M8(m_) = (u8)(0x0u); }
  /* 10304a90 inc edi */ { u32 a_ = edi; u32 r_ = (a_ + 1u) & 0xffffffffu; edi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
L_10304a91:;
  /* 10304a91 inc dword ptr [esi] */ { const u32 m_ = (u32)(esi); u32 a_ = M32(m_); u32 r_ = (a_ + 1u) & 0xffffffffu; M32(m_) = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10304a93 mov ebx, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); ebx = (u32)(M32(m_)); }
  /* 10304a96 jmp 0x103049bc */ goto L_103049bc;
L_10304a9b:;
  /* 10304a9b mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 10304a9e test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10304aa0 je 0x10304aa5 */ if (ZF_) goto L_10304aa5;
  /* 10304aa2 and dword ptr [eax], 0 */ { const u32 m_ = (u32)(eax); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
L_10304aa5:;
  /* 10304aa5 inc dword ptr [ebx] */ { const u32 m_ = (u32)(ebx); u32 a_ = M32(m_); u32 r_ = (a_ + 1u) & 0xffffffffu; M32(m_) = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10304aa7 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10304aa8 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10304aa9 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10304aaa ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10304aab(CPU *c) {
  NATIVE_HOOK(0x10304aabu) REGS; LOADALL;
L_10304aab:;
  /* 10304aab push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10304aac mov ebp, esp */ { ebp = (u32)(esp); }
  /* 10304aae push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10304aaf push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10304ab0 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10304ab1 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10304ab2 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10304ab3 xor edi, edi */ { u32 a_ = edi, b_ = edi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edi = (u32)(r_); }
  /* 10304ab5 cmp dword ptr [0x1030c16c], edi */ { const u32 m_ = (u32)(0x1030c16cu); u32 a_ = M32(m_), b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10304abb jne 0x10304ac2 */ if (!ZF_) goto L_10304ac2;
  /* 10304abd call 0x10306ded */ esp -= 4; M32(esp) = 0x10304ac2u; SAVEALL; F_10306ded(c); ABI_CHECK(0x10306dedu, 0x10304abdu); RETCHK(0x10304ac2u, 0x10304abdu); LOADALL;
L_10304ac2:;
  /* 10304ac2 push 0x104 */ { u32 v_ = 0x104u; esp -= 4; M32(esp) = v_; }
  /* 10304ac7 mov esi, 0x1030b998 */ { esi = (u32)(0x1030b998u); }
  /* 10304acc push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10304acd push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10304ace mov byte ptr [0x1030ba9c], 0 */ { const u32 m_ = (u32)(0x1030ba9cu); M8(m_) = (u8)(0x0u); }
  /* 10304ad5 call dword ptr [0x1030902c] */ { const u32 m_ = (u32)(0x1030902cu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10304adbu; SAVEALL; call_ind(c, t_); RETCHK(0x10304adbu, 0x10304ad5u); LOADALL; }
  /* 10304adb mov eax, dword ptr [0x1030c174] */ { const u32 m_ = (u32)(0x1030c174u); eax = (u32)(M32(m_)); }
  /* 10304ae0 cmp eax, edi */ { u32 a_ = eax, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10304ae2 mov dword ptr [0x1030b980], esi */ { const u32 m_ = (u32)(0x1030b980u); M32(m_) = (u32)(esi); }
  /* 10304ae8 je 0x10304af1 */ if (ZF_) goto L_10304af1;
  /* 10304aea cmp byte ptr [eax], 0 */ { const u32 m_ = (u32)(eax); u32 a_ = M8(m_), b_ = 0x0u; u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 10304aed mov ebx, eax */ { ebx = (u32)(eax); }
  /* 10304aef jne 0x10304af3 */ if (!ZF_) goto L_10304af3;
L_10304af1:;
  /* 10304af1 mov ebx, esi */ { ebx = (u32)(esi); }
L_10304af3:;
  /* 10304af3 lea eax, [ebp - 4] */ eax = (u32)((u32)(ebp + 0xfffffffcu));
  /* 10304af6 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10304af7 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10304af8 lea esi, [ebp - 8] */ esi = (u32)((u32)(ebp + 0xfffffff8u));
  /* 10304afb xor ecx, ecx */ { u32 a_ = ecx, b_ = ecx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ecx = (u32)(r_); }
  /* 10304afd mov eax, ebx */ { eax = (u32)(ebx); }
  /* 10304aff call 0x1030493f */ esp -= 4; M32(esp) = 0x10304b04u; SAVEALL; F_1030493f(c); ABI_CHECK(0x1030493fu, 0x10304affu); RETCHK(0x10304b04u, 0x10304affu); LOADALL;
  /* 10304b04 mov esi, dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); esi = (u32)(M32(m_)); }
  /* 10304b07 mov eax, dword ptr [ebp - 8] */ { const u32 m_ = (u32)(ebp + 0xfffffff8u); eax = (u32)(M32(m_)); }
  /* 10304b0a shl esi, 2 */ { u32 n_ = (2u) & 31u; if (n_) { u32 a_ = esi; u32 r_ = (n_ < 32u ? (a_ << n_) : 0u) & 0xffffffffu; u32 cf_ = n_ <= 32u ? (a_ >> (32u - n_)) & 1u : 0u; u32 of_ = ((r_ >> 31) & 1u) ^ cf_; SETF(OP_RES, of_, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); esi = (u32)(r_); } }
  /* 10304b0d add eax, esi */ { u32 a_ = eax, b_ = esi; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 10304b0f push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10304b10 call 0x10303744 */ esp -= 4; M32(esp) = 0x10304b15u; SAVEALL; F_10303744(c); ABI_CHECK(0x10303744u, 0x10304b10u); RETCHK(0x10304b15u, 0x10304b10u); LOADALL;
  /* 10304b15 mov edi, eax */ { edi = (u32)(eax); }
  /* 10304b17 add esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10304b1a test edi, edi */ { u32 a_ = edi, b_ = edi; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10304b1c jne 0x10304b23 */ if (!ZF_) goto L_10304b23;
  /* 10304b1e or eax, 0xffffffff */ { u32 a_ = eax, b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10304b21 jmp 0x10304b48 */ goto L_10304b48;
L_10304b23:;
  /* 10304b23 lea eax, [ebp - 4] */ eax = (u32)((u32)(ebp + 0xfffffffcu));
  /* 10304b26 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10304b27 lea ecx, [esi + edi] */ ecx = (u32)((u32)(esi + edi));
  /* 10304b2a push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10304b2b lea esi, [ebp - 8] */ esi = (u32)((u32)(ebp + 0xfffffff8u));
  /* 10304b2e mov eax, ebx */ { eax = (u32)(ebx); }
  /* 10304b30 call 0x1030493f */ esp -= 4; M32(esp) = 0x10304b35u; SAVEALL; F_1030493f(c); ABI_CHECK(0x1030493fu, 0x10304b30u); RETCHK(0x10304b35u, 0x10304b30u); LOADALL;
  /* 10304b35 mov eax, dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); eax = (u32)(M32(m_)); }
  /* 10304b38 dec eax */ { u32 a_ = eax; u32 r_ = (a_ - 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_DEC, a_, 1, r_, 4); }
  /* 10304b39 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10304b3a mov dword ptr [0x1030b964], eax */ { const u32 m_ = (u32)(0x1030b964u); M32(m_) = (u32)(eax); }
  /* 10304b3f pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10304b40 mov dword ptr [0x1030b968], edi */ { const u32 m_ = (u32)(0x1030b968u); M32(m_) = (u32)(edi); }
  /* 10304b46 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
L_10304b48:;
  /* 10304b48 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10304b49 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10304b4a pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10304b4b leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 10304b4c ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10304b4d(CPU *c) {
  NATIVE_HOOK(0x10304b4du) REGS; LOADALL;
L_10304b4d:;
  /* 10304b4d push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10304b4e push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 10304b4f mov eax, dword ptr [0x1030baa0] */ { const u32 m_ = (u32)(0x1030baa0u); eax = (u32)(M32(m_)); }
  /* 10304b54 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10304b55 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10304b56 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10304b57 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10304b58 mov edi, dword ptr [0x10309080] */ { const u32 m_ = (u32)(0x10309080u); edi = (u32)(M32(m_)); }
  /* 10304b5e xor ebx, ebx */ { u32 a_ = ebx, b_ = ebx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ebx = (u32)(r_); }
  /* 10304b60 xor esi, esi */ { u32 a_ = esi, b_ = esi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); esi = (u32)(r_); }
  /* 10304b62 cmp eax, ebx */ { u32 a_ = eax, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10304b64 push 2 */ { u32 v_ = 0x2u; esp -= 4; M32(esp) = v_; }
  /* 10304b66 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 10304b67 jne 0x10304b96 */ if (!ZF_) goto L_10304b96;
  /* 10304b69 call edi */ { u32 t_ = edi; esp -= 4; M32(esp) = 0x10304b6bu; SAVEALL; call_ind(c, t_); RETCHK(0x10304b6bu, 0x10304b69u); LOADALL; }
  /* 10304b6b mov esi, eax */ { esi = (u32)(eax); }
  /* 10304b6d cmp esi, ebx */ { u32 a_ = esi, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10304b6f je 0x10304b7d */ if (ZF_) goto L_10304b7d;
  /* 10304b71 mov dword ptr [0x1030baa0], 1 */ { const u32 m_ = (u32)(0x1030baa0u); M32(m_) = (u32)(0x1u); }
  /* 10304b7b jmp 0x10304b9b */ goto L_10304b9b;
L_10304b7d:;
  /* 10304b7d call dword ptr [0x1030903c] */ { const u32 m_ = (u32)(0x1030903cu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10304b83u; SAVEALL; call_ind(c, t_); RETCHK(0x10304b83u, 0x10304b7du); LOADALL; }
  /* 10304b83 cmp eax, 0x78 */ { u32 a_ = eax, b_ = 0x78u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10304b86 jne 0x10304b91 */ if (!ZF_) goto L_10304b91;
  /* 10304b88 mov eax, ebp */ { eax = (u32)(ebp); }
  /* 10304b8a mov dword ptr [0x1030baa0], eax */ { const u32 m_ = (u32)(0x1030baa0u); M32(m_) = (u32)(eax); }
  /* 10304b8f jmp 0x10304b96 */ goto L_10304b96;
L_10304b91:;
  /* 10304b91 mov eax, dword ptr [0x1030baa0] */ { const u32 m_ = (u32)(0x1030baa0u); eax = (u32)(M32(m_)); }
L_10304b96:;
  /* 10304b96 cmp eax, 1 */ { u32 a_ = eax, b_ = 0x1u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10304b99 jne 0x10304c18 */ if (!ZF_) goto L_10304c18;
L_10304b9b:;
  /* 10304b9b cmp esi, ebx */ { u32 a_ = esi, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10304b9d jne 0x10304ba7 */ if (!ZF_) goto L_10304ba7;
  /* 10304b9f call edi */ { u32 t_ = edi; esp -= 4; M32(esp) = 0x10304ba1u; SAVEALL; call_ind(c, t_); RETCHK(0x10304ba1u, 0x10304b9fu); LOADALL; }
  /* 10304ba1 mov esi, eax */ { esi = (u32)(eax); }
  /* 10304ba3 cmp esi, ebx */ { u32 a_ = esi, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10304ba5 je 0x10304c20 */ if (ZF_) goto L_10304c20;
L_10304ba7:;
  /* 10304ba7 cmp word ptr [esi], bx */ { const u32 m_ = (u32)(esi); u32 a_ = M16(m_), b_ = (ebx & 0xffffu); u32 r_ = (a_ - b_) & 0xffffu; SETFC(OP_SUB, a_, b_, r_, 2); }
  /* 10304baa mov eax, esi */ { eax = (u32)(esi); }
  /* 10304bac je 0x10304bbc */ if (ZF_) goto L_10304bbc;
L_10304bae:;
  /* 10304bae add eax, ebp */ { u32 a_ = eax, b_ = ebp; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 10304bb0 cmp word ptr [eax], bx */ { const u32 m_ = (u32)(eax); u32 a_ = M16(m_), b_ = (ebx & 0xffffu); u32 r_ = (a_ - b_) & 0xffffu; SETFC(OP_SUB, a_, b_, r_, 2); }
  /* 10304bb3 jne 0x10304bae */ if (!ZF_) goto L_10304bae;
  /* 10304bb5 add eax, ebp */ { u32 a_ = eax, b_ = ebp; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 10304bb7 cmp word ptr [eax], bx */ { const u32 m_ = (u32)(eax); u32 a_ = M16(m_), b_ = (ebx & 0xffffu); u32 r_ = (a_ - b_) & 0xffffu; SETFC(OP_SUB, a_, b_, r_, 2); }
  /* 10304bba jne 0x10304bae */ if (!ZF_) goto L_10304bae;
L_10304bbc:;
  /* 10304bbc mov edi, dword ptr [0x1030907c] */ { const u32 m_ = (u32)(0x1030907cu); edi = (u32)(M32(m_)); }
  /* 10304bc2 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10304bc3 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10304bc4 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10304bc5 sub eax, esi */ { u32 a_ = eax, b_ = esi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 10304bc7 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10304bc8 sar eax, 1 */ { u32 n_ = (1u) & 31u; if (n_) { u32 a_ = eax; s32 s_ = sxt(a_, 4); u32 r_ = (u32)(s_ >> (n_ > 31u ? 31u : n_)) & 0xffffffffu; u32 cf_ = (u32)(s_ >> (n_ - 1u)) & 1u; SETF(OP_RES, 0, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); eax = (u32)(r_); } }
  /* 10304bca inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10304bcb push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10304bcc push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10304bcd push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10304bce push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10304bcf mov dword ptr [esp + 0x34], eax */ { const u32 m_ = (u32)(esp + 0x34u); M32(m_) = (u32)(eax); }
  /* 10304bd3 call edi */ { u32 t_ = edi; esp -= 4; M32(esp) = 0x10304bd5u; SAVEALL; call_ind(c, t_); RETCHK(0x10304bd5u, 0x10304bd3u); LOADALL; }
  /* 10304bd5 mov ebp, eax */ { ebp = (u32)(eax); }
  /* 10304bd7 cmp ebp, ebx */ { u32 a_ = ebp, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10304bd9 je 0x10304c0d */ if (ZF_) goto L_10304c0d;
  /* 10304bdb push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10304bdc call 0x10303744 */ esp -= 4; M32(esp) = 0x10304be1u; SAVEALL; F_10303744(c); ABI_CHECK(0x10303744u, 0x10304bdcu); RETCHK(0x10304be1u, 0x10304bdcu); LOADALL;
  /* 10304be1 cmp eax, ebx */ { u32 a_ = eax, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10304be3 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10304be4 mov dword ptr [esp + 0x10], eax */ { const u32 m_ = (u32)(esp + 0x10u); M32(m_) = (u32)(eax); }
  /* 10304be8 je 0x10304c0d */ if (ZF_) goto L_10304c0d;
  /* 10304bea push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10304beb push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10304bec push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10304bed push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10304bee push dword ptr [esp + 0x24] */ { const u32 m_ = (u32)(esp + 0x24u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10304bf2 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10304bf3 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10304bf4 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10304bf5 call edi */ { u32 t_ = edi; esp -= 4; M32(esp) = 0x10304bf7u; SAVEALL; call_ind(c, t_); RETCHK(0x10304bf7u, 0x10304bf5u); LOADALL; }
  /* 10304bf7 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10304bf9 jne 0x10304c09 */ if (!ZF_) goto L_10304c09;
  /* 10304bfb push dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10304bff call 0x10303326 */ esp -= 4; M32(esp) = 0x10304c04u; SAVEALL; F_10303326(c); ABI_CHECK(0x10303326u, 0x10304bffu); RETCHK(0x10304c04u, 0x10304bffu); LOADALL;
  /* 10304c04 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10304c05 mov dword ptr [esp + 0x10], ebx */ { const u32 m_ = (u32)(esp + 0x10u); M32(m_) = (u32)(ebx); }
L_10304c09:;
  /* 10304c09 mov ebx, dword ptr [esp + 0x10] */ { const u32 m_ = (u32)(esp + 0x10u); ebx = (u32)(M32(m_)); }
L_10304c0d:;
  /* 10304c0d push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10304c0e call dword ptr [0x10309078] */ { const u32 m_ = (u32)(0x10309078u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10304c14u; SAVEALL; call_ind(c, t_); RETCHK(0x10304c14u, 0x10304c0eu); LOADALL; }
  /* 10304c14 mov eax, ebx */ { eax = (u32)(ebx); }
  /* 10304c16 jmp 0x10304c68 */ goto L_10304c68;
L_10304c18:;
  /* 10304c18 cmp eax, ebp */ { u32 a_ = eax, b_ = ebp; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10304c1a je 0x10304c24 */ if (ZF_) goto L_10304c24;
  /* 10304c1c cmp eax, ebx */ { u32 a_ = eax, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10304c1e je 0x10304c24 */ if (ZF_) goto L_10304c24;
L_10304c20:;
  /* 10304c20 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10304c22 jmp 0x10304c68 */ goto L_10304c68;
L_10304c24:;
  /* 10304c24 call dword ptr [0x10309074] */ { const u32 m_ = (u32)(0x10309074u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10304c2au; SAVEALL; call_ind(c, t_); RETCHK(0x10304c2au, 0x10304c24u); LOADALL; }
  /* 10304c2a mov esi, eax */ { esi = (u32)(eax); }
  /* 10304c2c cmp esi, ebx */ { u32 a_ = esi, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10304c2e je 0x10304c20 */ if (ZF_) goto L_10304c20;
  /* 10304c30 cmp byte ptr [esi], bl */ { const u32 m_ = (u32)(esi); u32 a_ = M8(m_), b_ = (ebx & 0xffu); u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 10304c32 je 0x10304c3e */ if (ZF_) goto L_10304c3e;
L_10304c34:;
  /* 10304c34 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10304c35 cmp byte ptr [eax], bl */ { const u32 m_ = (u32)(eax); u32 a_ = M8(m_), b_ = (ebx & 0xffu); u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 10304c37 jne 0x10304c34 */ if (!ZF_) goto L_10304c34;
  /* 10304c39 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10304c3a cmp byte ptr [eax], bl */ { const u32 m_ = (u32)(eax); u32 a_ = M8(m_), b_ = (ebx & 0xffu); u32 r_ = (a_ - b_) & 0xffu; SETFC(OP_SUB, a_, b_, r_, 1); }
  /* 10304c3c jne 0x10304c34 */ if (!ZF_) goto L_10304c34;
L_10304c3e:;
  /* 10304c3e sub eax, esi */ { u32 a_ = eax, b_ = esi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 10304c40 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 10304c41 mov ebp, eax */ { ebp = (u32)(eax); }
  /* 10304c43 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10304c44 call 0x10303744 */ esp -= 4; M32(esp) = 0x10304c49u; SAVEALL; F_10303744(c); ABI_CHECK(0x10303744u, 0x10304c44u); RETCHK(0x10304c49u, 0x10304c44u); LOADALL;
  /* 10304c49 mov edi, eax */ { edi = (u32)(eax); }
  /* 10304c4b cmp edi, ebx */ { u32 a_ = edi, b_ = ebx; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10304c4d pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10304c4e jne 0x10304c54 */ if (!ZF_) goto L_10304c54;
  /* 10304c50 xor edi, edi */ { u32 a_ = edi, b_ = edi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edi = (u32)(r_); }
  /* 10304c52 jmp 0x10304c5f */ goto L_10304c5f;
L_10304c54:;
  /* 10304c54 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10304c55 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10304c56 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10304c57 call 0x10307020 */ esp -= 4; M32(esp) = 0x10304c5cu; SAVEALL; F_10307020(c); ABI_CHECK(0x10307020u, 0x10304c57u); RETCHK(0x10304c5cu, 0x10304c57u); LOADALL;
  /* 10304c5c add esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
L_10304c5f:;
  /* 10304c5f push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10304c60 call dword ptr [0x10309070] */ { const u32 m_ = (u32)(0x10309070u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x10304c66u; SAVEALL; call_ind(c, t_); RETCHK(0x10304c66u, 0x10304c60u); LOADALL; }
  /* 10304c66 mov eax, edi */ { eax = (u32)(edi); }
L_10304c68:;
  /* 10304c68 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10304c69 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10304c6a pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 10304c6b pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10304c6c pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10304c6d pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 10304c6e ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_10304c6f(CPU *c) {
  NATIVE_HOOK(0x10304c6fu) REGS; LOADALL;
L_10304c6f:;
  /* 10304c6f push 0xc */ { u32 v_ = 0xcu; esp -= 4; M32(esp) = v_; }
  /* 10304c71 push 0x10309490 */ { u32 v_ = 0x10309490u; esp -= 4; M32(esp) = v_; }
  /* 10304c76 call 0x10303548 */ esp -= 4; M32(esp) = 0x10304c7bu; SAVEALL; F_10303548(c); ABI_CHECK(0x10303548u, 0x10304c76u); RETCHK(0x10304c7bu, 0x10304c76u); LOADALL;
  /* 10304c7b mov dword ptr [ebp - 0x1c], 0x1030a288 */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); M32(m_) = (u32)(0x1030a288u); }
L_10304c82:;
  /* 10304c82 cmp dword ptr [ebp - 0x1c], 0x1030a288 */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); u32 a_ = M32(m_), b_ = 0x1030a288u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 10304c89 jae 0x10304cad */ if (!CF_) goto L_10304cad;
  /* 10304c8b and dword ptr [ebp - 4], 0 */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0x0u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 10304c8f mov eax, dword ptr [ebp - 0x1c] */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); eax = (u32)(M32(m_)); }
  /* 10304c92 mov eax, dword ptr [eax] */ { const u32 m_ = (u32)(eax); eax = (u32)(M32(m_)); }
  /* 10304c94 test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 10304c96 je 0x10304ca3 */ if (ZF_) goto L_10304ca3;
  /* 10304c98 call eax */ { u32 t_ = eax; esp -= 4; M32(esp) = 0x10304c9au; SAVEALL; call_ind(c, t_); RETCHK(0x10304c9au, 0x10304c98u); LOADALL; }
  /* 10304c9a jmp 0x10304ca3 */ goto L_10304ca3;
L_10304ca3:;
  /* 10304ca3 or dword ptr [ebp - 4], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 10304ca7 add dword ptr [ebp - 0x1c], 4 */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); u32 a_ = M32(m_), b_ = 0x4u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); M32(m_) = (u32)(r_); }
  /* 10304cab jmp 0x10304c82 */ goto L_10304c82;
L_10304cad:;
  /* 10304cad call 0x10303583 */ esp -= 4; M32(esp) = 0x10304cb2u; SAVEALL; F_10303583(c); ABI_CHECK(0x10303583u, 0x10304cadu); RETCHK(0x10304cb2u, 0x10304cadu); LOADALL;
  /* 10304cb2 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}
