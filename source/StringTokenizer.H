// StringTokenizer.H  -*- C++ -*-
// Copyright (c) 1997, 1998 Etienne BERNARD

// This program is free software; you can redistribute it and/or modify
// it under the terms of the GNU General Public License as published by
// the Free Software Foundation; either version 2 of the License, or
// any later version.

// This program is distributed in the hope that it will be useful,
// but WITHOUT ANY WARRANTY; without even the implied warranty of
// MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
// GNU General Public License for more details.

// You should have received a copy of the GNU General Public License
// along with this program; if not, write to the Free Software
// Foundation, Inc., 59 Temple Place, Suite 330, Boston, MA  02111-1307, USA.

#ifndef STRINGTOKENIZER_H
#define STRINGTOKENIZER_H

#include "String.H"

class StringTokenizer {
  String st;
  int pos;
public:
  StringTokenizer(String);
  StringTokenizer(StringTokenizer &);
  
  bool hasMoreTokens();
  bool hasMoreTokens(char);
  
  int countTokens();
  int countTokens(char);
  
  String nextToken();
  String nextToken(char, bool = false);
  
  String rest();
};

#endif
